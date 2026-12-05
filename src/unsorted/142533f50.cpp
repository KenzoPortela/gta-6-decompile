#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142533f50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140005970.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140037f30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140057960.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006dfe0.h"
#include "unsorted/14006e840.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140077680.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400b0140.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b2080.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140129260.h"
#include "unsorted/14013b010.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140198500.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/14031fd00.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140437110.h"
#include "unsorted/14049bf80.h"
#include "unsorted/140500080.h"
#include "unsorted/140696050.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/1406e27b0.h"
#include "unsorted/14086dc80.h"
#include "unsorted/140a82e00.h"
#include "unsorted/140a83ca0.h"
#include "unsorted/140ba28a0.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/141276fa0.h"
#include "unsorted/1412854e0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/1413b7360.h"
#include "unsorted/1413edfd0.h"
#include "unsorted/1413ef5e0.h"
#include "unsorted/1413fff60.h"
#include "unsorted/14151d2b0.h"
#include "unsorted/141589d40.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/1419a22c0.h"
#include "unsorted/141a0fab0.h"
#include "unsorted/141a2f870.h"
#include "unsorted/141b8db40.h"
#include "unsorted/141ca1fd0.h"
#include "unsorted/141da6340.h"
#include "unsorted/142017e60.h"
#include "unsorted/14210f750.h"
#include "unsorted/1425239b0.h"
#include "unsorted/142524630.h"
#include "unsorted/142532e30.h"
#include "unsorted/142533cd0.h"
#include "unsorted/142533ed0.h"
#include "unsorted/142533f10.h"
#include "unsorted/142c85f10.h"
#include "unsorted/142c88960.h"
#include "unsorted/1430db360.h"
#include "unsorted/1432eebf0.h"
#include "unsorted/1447693d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f60d10.h"
#include "unsorted/145026220.h"
#include "unsorted/145050850.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/145072400.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1453c0060.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145809ad0.h"
#include "unsorted/145cafc60.h"
#include "unsorted/145d2bc90.h"

struct class_1461fb550 *class_1461fb550::deleting_dtor(uint32_t a2)
{
    struct s_142533f50_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1461fb550__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x389783cf) | (a2 == 0xf8c4fcf4);
}

void *class_1461fb550__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf8c4fcf4;
    return a2;
}

void class_1461fb550::vf5(struct s_14003d350_38 *a2)
{
    uint16_t v1;
    uint8_t v2;
    struct s_142534050_32 *v3;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = this->f0x28_16;
    if (((a2 == NULL) | (uint8_t)(((uint32_t)v1 >> 10) & 1)) != 0 || a2->f0x30_8 != 3) {
        v2 = v1;
    } else {
        sub_142534160(this, ((struct s_140001440_32 *)(a2)));
        v2 = this->f0x28_16;
    }
    if ((v2 & 2) != 0) {
        if ((uint8_t)sub_142534330(this) != 0) {
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_142534380;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            local_30 = (uint64_t)this;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    } else if ((uint8_t)sub_142534280(this) != 0) {
        sub_142534310(this);
    }
    sub_142534390(this);
    v3 = (struct s_142534050_32 *)this->f0x80_64;
    if (v3 != NULL) {
        sub_1430de420(((struct s_14151d2b0_0 *)(v3)), -1.0f);
        if ((*(uint8_t *)(this->f0x80_64 + 148) & 8) != 0) {
            sub_1425344c0(this);
        }
    }
    sub_1425345c0(this);
    sub_142534790(this);
    sub_1425347d0(this);
    sub_1425351b0(this->f0x20_64);
    sub_142525a70(((struct s_140500080_32 *)(this->f0x20_64)), this->f0x28_16, 0, 1);
    return;
}

void sub_142534160(struct class_1461fb550 *a1, struct s_142534160_1 *a2)
{
    struct s_142534160_32 *v1;
    void *v2, *v5, *v14;
    struct s_142534160_33 *v3;
    uint16_t v4, v13;
    uint64_t v6, v10, v15;
    uint32_t v7, v9;
    struct s_142534160_34 *v8;
    struct s_142534160_35 *v11;
    struct s_142534160_36 *v12;
    uint8_t local_848[40];
    uint8_t local_820[2048];

    v1 = (struct s_142534160_32 *)sub_1450ab0f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_1400682f0_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)&g_1498f78b4 << 3) + 112)));
    if (v3 == NULL) {
        a1->f0x29_8 = a1->f0x29_8 | 4;
        return;
    }
    *(uint64_u *)&local_848[32] = 256;
    v4 = v3->f0x10_16;
    if (v4 == 0) {
        a1->f0x29_8 = a1->f0x29_8 | 4;
        return;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = 0;
    v7 = 0;
    do {
        v8 = ((struct s_1400df830_33 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v8->f0x40_32 == 0xc4de1c03) {
            v9 = v7 + 1;
            *(uint32_u *)&local_848[36] = v9;
            *(ptr_u *)(local_848 + ((uint64_t)v7 << 3) + 40) = v8;
            v7 = v9;
        }
        v6 = v6 + 8;
    } while ((uint32_t)v4 << 3 != v6);
    if (v7 == 0) {
        a1->f0x29_8 = a1->f0x29_8 | 4;
        return;
    }
    v10 = (uint64_t)local_820;
    for (;;) {
        v11 = ((struct s_142534160_35 *)(*(ptr_u *)v10));
        v12 = (struct s_142534160_36 *)v11->f0x38_64;
        if (v12 == NULL) goto continue_14253423d;
        v13 = v12->f0x38_16;
        if (v13 == 0) goto continue_14253423d;
        v14 = (void *)v12->f0x30_64;
        v15 = 0;
        do {
            if (*(uint32_u *)(((char *)(v14)) + (v15 << 3)) != 0x5dc66ec2) goto continue_142534227;
            if ((uint8_t)sub_144da4370(((uint64_t)v13 & 0xffffffffffffff00) | v11->f0x44_8) == 0) break;
            sub_1425380b0(a1, 0, v12->f0x20_64);
            if ((a1->f0x28_8 & 2) == 0) {
                a1->f0x29_8 = a1->f0x29_8 | 4;
                return;
            }
            sub_142538110(a1);
            a1->f0x29_8 = a1->f0x29_8 | 4;
            return;
        continue_142534227:
            v15 = v15 + 1;
        } while (v13 != v15);
    continue_14253423d:
        if (v10 != (uint64_t)local_848 + ((uint64_t)v7 << 3) + 32) {
            v10 = v10 + 8;
        } else {
            break;
        }
    }
    a1->f0x29_8 = a1->f0x29_8 | 4;
    return;
}

int32_t sub_142534280(struct class_1461fb550 *a1)
{
    struct s_142534280_32 *v1;
    struct s_142534280_33 *v2;
    uint64_t v3;

    if ((a1->f0x29_8 & 0x20) != 0) {
        return 0;
    }
    v1 = (struct s_142534280_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1405000f0(((struct class_1462e6510 *)(v1->f0x340_64))) != 0) {
        return 0;
    }
    v2 = (struct s_142534280_33 *)sub_142525bc0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144da10f0(v2->f0x9c_32);
    if (v3 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v3 + 288)), 444) != -1) {
            return 0;
        }
    }
    if ((a1->f0x29_8 & 8) == 0) {
        return sub_142c85f10(v2, v1);
    }
    return 0;
}

void sub_142534310(struct s_142534310_0 *a1)
{
    sub_1425364f0(a1);
    sub_1425366a0(a1);
    a1->f0x28_8 = a1->f0x28_8 | 2;
    return;
}

int32_t sub_142534330(struct class_1461fb550 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142c85f10_0 *v2;
    uint64_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x29_8 & 0x20) != 0) {
        return v1;
    }
    v2 = (struct s_142c85f10_0 *)sub_142525bc0(((struct s_140500080_32 *)(a1->f0x20_64)));
    if (v2 == NULL) {
        v1 = 0;
    } else if ((a1->f0x29_8 & 8) == 0) {
        v3 = sub_142c85f10(v2, 0);
        v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    return v1;
}

void sub_142534380(void *a1)
{
    sub_142536310(((struct class_1461fb550 *)(*(uint64_u *)a1))); return;
}

void sub_142534390(struct class_1461fb550 *a1)
{
    uint16_t v1;
    uint32_t v2, v3, v5, v6, v9, v11, v12;
    struct s_142534390_35 *v4;
    void *v7, *v13;
    struct s_142534390_36 *v8;
    struct s_142534390_32 *v10;
    struct s_142534390_33 *v14;
    struct s_142534390_34 *v15;

    if ((uint8_t)sub_1425362a0(((struct s_140500080_32 *)(a1->f0x20_64))) == 0) {
        v1 = a1->f0x28_16;
        if (((uint8_t)v1 & 1) == 0) {
            return;
        }
        v2 = a1->f0x54_32;
        if (v2 == 0x1ffff) {
            v3 = v1;
            a1->f0x28_16 = v3 & 0xfffe;
            return;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = v1;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = v1;
            } else {
                v8 = (struct s_142534390_36 *)sub_1453c0100(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
                if (v8 == NULL) {
                    v3 = v1;
                } else {
                    sub_141b8db40(((struct s_1402b2330_0 *)(v8->f0x18_64)), 1);
                    v3 = a1->f0x28_16;
                }
            }
        }
        a1->f0x28_16 = v3 & 0xfffe;
    } else {
        v9 = a1->f0x54_32;
        if (v9 == 0x1ffff) {
            return;
        }
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            return;
        }
        v13 = (void *)v10->f0x0_64;
        if (v13 != NULL) {
            v14 = (struct s_142534390_33 *)sub_1453c0100(*(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156));
            if (v14 != NULL) {
                v15 = (struct s_142534390_34 *)v14->f0x18_64;
                if ((v15->f0x1bc_8 & 2) != 0) {
                    a1->f0x28_8 = a1->f0x28_8 | 1;
                    sub_141b8db40(v15, 0); return;
                }
            }
        }
    }
    return;
}

void sub_1425344c0(struct class_1461fb550 *a1)
{
    struct s_141a2f870_0 *v1, *v2;
    struct s_1425344c0_32 *v3;
    uint32_t v4, v5, v6;
    uint64_t v7, v8, v9;
    bool v10;

    v1 = (struct s_141a2f870_0 *)a1->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    sub_141a2f870(v1);
    v2 = (struct s_141a2f870_0 *)a1->f0x80_64;
    if (v2 == NULL) {
        a1->f0x80_64 = 0;
        return;
    }
    sub_145809ad0(v2);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f0aa30));
    v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
        v9 = v3->f0x20_64;
        v10 = v7 == v9;
        v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v7 != v9) {
            v7 = v10 ? v7 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, v2);
    }
    a1->f0x80_64 = 0;
    return;
}

void sub_1425345c0(struct class_1461fb550 *a1)
{
    struct s_1425345c0_32 *v1;
    uint32_t v2, v15;
    float v3, v4, v10, v11, v12;
    uint128_t v5, v6, v7, v8, v9, v13;
    struct s_1425345c0_33 *v14;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    if ((uint8_t)sub_1425361c0(a1->f0x30_32 == 0, &local_84, &local_88, &local_8c) == 0) {
        return;
    }
    v1 = (struct s_1425345c0_32 *)sub_142535c00(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v2) != 0) {
        return;
    }
    v3 = as_f32(local_84);
    if (!(v3 > 0.0f)) {
        v4 = 1.0f;
    } else {
        v5 = *(uint128_t *)&g_14a02cf70;
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v7 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5), local_68);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v4 = f32_max_x86(1.0f, f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)) - as_f32(local_88), v3, 1.0f));
    }
    v12 = f32_min_x86(v4, as_f32(local_8c));
    ((void (*)(FD_ANYARGS))sub_141a0fab0)(v2,   &v13);
    if (f32_lessgreater(v12, as_f32((uint32_t)v13)) || f32_unordered(v12, as_f32((uint32_t)v13))) {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v15 = (uint32_t)(((uint64_t)v1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_80 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        *(float_u *)&local_80[4] = v12;
        *(ptr_u *)local_58 = local_80;
        *(ptr_u *)&local_58[8] = (void *)sub_142536220;
        *(ptr_u *)&local_58[16] = (void *)sub_142536280;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    }
    return;
}

void sub_142534790(struct class_1461fb550 *a1)
{
    uint64_t rdx;
    uint64_t v1;
    struct s_142534790_32 *v2;

    if ((a1->f0x28_8 & 0x40) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142534790_32 *)sub_142525be0(((struct s_140500080_32 *)(a1->f0x20_64)));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (rdx & 0xffffffffffffff00) | (v2->f0x34_8 & 1);
        }
    }
    sub_142535e90(a1, v1, 0); return;
}

void sub_1425347d0(struct class_1461fb550 *a1)
{
    uint32_t v1, v3, v6, v7, v8, v11, v12, v15, v16, v17, v18, v55, v58, v59, v68, v71, v72, v83, v84,
        v85, v86, v87, v89, v91, v92, v93;
    struct s_1425347d0_33 *v2;
    uint64_t v4, v56, v65, v69, v78, v80, v81;
    uint16_t v5;
    struct s_1425347d0_37 *v9;
    struct s_1425347d0_36 *v10;
    struct s_1425347d0_39 *v13;
    struct s_1425347d0_40 *v14;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v42, v43, v44, v45, v46, v47, v48, v49, v50, v62, v64, v75, v77;
    float v40;
    struct s_1425347d0_44 *v41;
    struct s_1450caf90_0 *v51;
    v256_t v52;
    struct s_1450caf90_0 *v53;
    uint8_t v54;
    struct s_1425347d0_47 *v57;
    void *v60, *v73, *v82, *v90;
    struct s_1425347d0_48 *v61;
    struct s_140696050_0 *v63;
    struct s_1450cb0e0_0 *v66;
    struct s_1450cb0e0_0 *v67;
    struct s_1425347d0_41 *v70;
    struct s_1425347d0_42 *v74;
    struct s_140696050_0 *v76;
    struct s_1425347d0_43 *v79;
    struct s_1425347d0_38 *v88;
    uint8_t local_4e8[16];
    uint8_t local_4c8[32];
    uint8_t local_480[17];
    uint8_t local_468[136];
    uint8_t local_3e0[32];
    uint8_t local_3b8[292];
    uint64_t local_288;
    uint8_t local_278[120];
    uint8_t local_200[32];
    uint8_t local_1d8[304];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_4e8))->ctor_24();
    v1 = a1->f0x48_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    sub_14505b690(((struct class_1465eac40 *)(local_4e8)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v4 = sub_140005970(((uint64_t)local_4e8 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_4e8[8] + 76));
    v5 = a1->f0x28_16;
    if ((uint8_t)v4 != 0) {
        v6 = v5;
    } else {
        v7 = (uint32_t)v5 & 0xfeff;
        a1->f0x28_16 = v7;
        v6 = v7;
    }
    if ((uint8_t)((int8_t)v6 < 0) == (uint8_t)((v6 >> 8) & 1)) {
        return;
    }
    if ((v6 >> 8) & 1) {
        v8 = a1->f0x48_32;
        if (v8 == 0x1ffff) {
            v9 = NULL;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_1425347d0_37 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
            }
        }
        v13 = (struct s_1425347d0_39 *)sub_142525be0(((struct s_140500080_32 *)(a1->f0x20_64)));
        if (((v13 == NULL) | (v9 == NULL)) != 0) {
            return;
        }
        v14 = (struct s_1425347d0_40 *)sub_142c88960(((struct s_142c88960_0 *)(*(uint64_u *)&g_149aa4188)), ((struct s_142c88960_1 *)(v9)), ((struct s_142c88960_2 *)(v13)));
        if (v14 == NULL) {
            return;
        }
        sub_1425353c0(a1);
        if (v14->f0x10_32 == 0) {
            v15 = 0xffffffff;
        } else if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v13) == 0) {
            v15 = 0xffffffff;
        } else {
            v16 = v14->f0x10_32;
            if ((uint8_t)VCALL(v13, 81)(v13)   == 0) {
                v15 = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v13, 21)(v13))), ((struct s_14002cac0_1 *)(local_468)), v16);
                if (*(uint8_t *)local_468 == 0) {
                    v15 = 0xffffffff;
                } else {
                    v15 = *(uint32_u *)&local_468[4];
                }
            }
        }
        if (v14->f0x14_32 == 0) {
            v17 = 0xffffffff;
        } else if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v9) == 0) {
            v17 = 0xffffffff;
        } else {
            v18 = v14->f0x14_32;
            if ((uint8_t)VCALL(v9, 81)(v9)   == 0) {
                v17 = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v9, 21)(v9))), ((struct s_14002cac0_1 *)(local_468)), v18);
                if (*(uint8_t *)local_468 == 0) {
                    v17 = 0xffffffff;
                } else {
                    v17 = *(uint32_u *)&local_468[4];
                }
            }
        }
        v19 = *(uint128_t *)(((char *)((void *)v14)) + 48);
        v20 = *(uint128_t *)(((char *)((void *)v14)) + 32);
        v21 = v_fmul32x4(v19, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
        v22 = (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v23 = v_ftosi_rtz32x4(v_fadd32x4(v21, v22));
        v24 = v_sitof32x4(v23);
        v25 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v19, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
        v29 = v23 & u128(0x100000001, 0x100000001);
        v30 = v_select32x4(v_eq32x4(v29, 0), v28, v27);
        v31 = v_select32x4(v_sub32x4(0, v29), v28, v27);
        v32 = v_select32x4(v_eq32x4(v_sub32x4(v23, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
        v33 = v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
        v34 = (uint32_t)v32;
        v35 = (uint32_t)v33;
        v36 = v_shuffle32x4(v33, v32, 2, 2, 6, 6);
        v37 = v_shuffle32x4(v32, v33, 2, 2, 6, 6);
        v38 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v32, 1, 1, 5, 5), v_shuffle32x4(v34, v34, 0, 0, 0, 0)), v_shuffle32x4(v36, v36, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v32, v33, 1, 1, 5, 5)), v_shuffle32x4(v37, v37, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        if ((a1->f0x29_8 & 0x10) != 0) {
            ((void (*)(FD_ANYARGS))sub_142535450)(a1, 0, 1,   &v39);
            v40 = *(float_u *)&g_149aa2fd8;
            if (!(as_f32((uint32_t)v39) > v40 * v40)) {
                v41 = (struct s_1425347d0_44 *)sub_1425356f0(a1);
                if (v41 == NULL) {
                    return;
                }
                sub_145224aa0(((struct s_1400ff690_0 *)(local_4c8)), v13);
                sub_145cafc60(((struct s_145cafc60_0 *)(local_468)), v9, ((struct s_1404e9720_34 *)(local_4c8)), 1, 0, 0);
                *(uint32_u *)&local_3b8[288] = *(uint32_u *)&g_149aa2fd0;
                sub_1430dbca0(((struct s_1412811e0_1 *)(local_468)), (uint32_t)(int16_t)v15, (uint32_t)(int16_t)v17);
                v42 = v_fadd32x4(v38, v38);
                v43 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                v44 = v_shuffle32x4(v38, v38, 3, 3, 7, 7);
                v45 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
                v46 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
                v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
                *(uint32_u *)&local_3b8[132] = *(uint32_u *)&g_149aa2fd4;
                v48 = v_fmuladd32x4(v45, v42, v_fmul32x4(v46, v44));
                v49 = v_fmuladd32x4(v_fneg32x4(v44), v47, v_fmul32x4(v43, v42));
                v50 = v_fmuladd32x4(v_fneg32x4(v47), v45, v_fneg32x4(v_fmuladd32x4(v43, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_3b8 = v_shuffle32x4(v49, v_shuffle32x4(v50, v48, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_3b8[16] = v_shuffle32x4(v48, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_3b8[32] = v_shuffle32x4(v50, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_3b8[48] = v20;
                sub_141a2f870(v41);
                v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_468));
                local_288 = (uint64_t)v51;
                if (v51 != NULL) {
                    sub_1450caf90(v51, &local_288);
                }
                sub_145072400(((struct s_1400ff690_0 *)(local_278)), ((struct s_1404e9720_34 *)(&local_468[16])));
                v52 = *(v256_u *)&local_468[104];
                v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3e0));
                *(v256_u *)&local_278[64] = *(v256_u *)&local_468[80];
                *(v256_u *)&local_278[88] = v52;
                *(ptr_u *)local_200 = v53;
                if (v53 != NULL) {
                    sub_1450caf90(v53, local_200);
                }
                *(uint128_t *)&local_200[8] = *(uint128_t *)&local_3e0[8];
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v54 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_200[24] = *(uint32_u *)&local_3e0[24];
                    if (v54 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint32_u *)&local_200[24] = *(uint32_u *)&local_3e0[24];
                }
                *(uint32_u *)&local_200[28] = *(uint32_u *)&local_3e0[28];
                memcpy(local_1d8, local_3b8, 296);
                sub_1430dbd50(((struct s_14151d180_0 *)(v41)), ((struct s_1430dbd50_1 *)(&local_288)));
                v41->f0x254_32 = 1;
                v55 = a1->f0x54_32;
                if (v55 == 0x1ffff) {
                    v56 = 0x1ffff;
                } else {
                    v57 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v58 = v55 & 0x1ffff;
                    v59 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2));
                    if ((~v59 & v57->f0x30_32) != 0) {
                        v56 = v55;
                    } else if ((v59 & 0x7fe0000) != (v55 & 0xfffe0000)) {
                        v56 = v55;
                    } else {
                        v60 = (void *)v57->f0x0_64;
                        if (v60 == NULL) {
                            v56 = v55;
                        } else {
                            v61 = (struct s_1425347d0_48 *)sub_1453c0100(*(uint32_u *)(((char *)(v60)) + v58 * v57->f0x8_32 + 156));
                            if (v61 == NULL) {
                                v56 = v55;
                            } else {
                                v62 = *(uint32_u *)&g_149aa2fb4;
                                v63 = (struct s_140696050_0 *)v61->f0x18_64;
                                ((void (*)(FD_ANYARGS))sub_1425354b0)(a1,   &v64);
                                *(uint32_u *)local_480 = v64;
                                *(uint16_u *)&local_480[4] = 0;
                                *(uint8_t *)&local_480[6] = 2;
                                *(uint64_u *)&local_480[7] = 0;
                                *(uint16_u *)&local_480[15] = 256;
                                v65 = sub_142535580();
                                sub_140a83ca0(v63, (uint32_t)v65, ((struct s_140a83ca0_2 *)(local_480)), v62);
                                v56 = a1->f0x54_32;
                            }
                        }
                    }
                }
                a1->f0x28_8 = a1->f0x28_8 | 0x80;
                sub_142523db0(v56, 0);
                v66 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3e0));
                if (v66 != NULL) {
                    sub_1450cb0e0(v66, local_3e0);
                }
                *(uint64_u *)local_3e0 = 0;
                v67 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_468));
                if (v67 == NULL) {
                    return;
                }
                sub_1450cb0e0(v67, local_468);
                return;
            }
        }
        v68 = a1->f0x54_32;
        if (v68 == 0x1ffff) {
            v69 = 0x1ffff;
        } else {
            v70 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v71 = v68 & 0x1ffff;
            v72 = *(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2));
            if ((~v72 & v70->f0x30_32) != 0) {
                v69 = v68;
            } else if ((v72 & 0x7fe0000) != (v68 & 0xfffe0000)) {
                v69 = v68;
            } else {
                v73 = (void *)v70->f0x0_64;
                if (v73 == NULL) {
                    v69 = v68;
                } else {
                    v74 = (struct s_1425347d0_42 *)sub_1453c0100(*(uint32_u *)(((char *)(v73)) + v71 * v70->f0x8_32 + 156));
                    if (v74 == NULL) {
                        v69 = v68;
                    } else {
                        v75 = *(uint32_u *)&g_149aa2fb4;
                        v76 = (struct s_140696050_0 *)v74->f0x18_64;
                        ((void (*)(FD_ANYARGS))sub_1425354b0)(a1,   &v77);
                        *(uint32_u *)local_468 = v77;
                        *(uint16_u *)&local_468[4] = 0;
                        *(uint8_t *)&local_468[6] = 2;
                        *(uint64_u *)&local_468[7] = 0;
                        *(uint16_u *)&local_468[15] = 256;
                        v78 = sub_142535580();
                        sub_140a83ca0(v76, (uint32_t)v78, ((struct s_140a83ca0_2 *)(local_468)), v75);
                        v69 = a1->f0x54_32;
                    }
                }
            }
        }
        a1->f0x28_16 = a1->f0x28_16 | 0x1080;
        sub_142523db0(v69, 0);
        v79 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v80 = v79->f0x0_64;
        v81 = v79->f0x8_32;
        v82 = (void *)v79->f0x28_64;
        v83 = (uint32_t)(((uint64_t)v13 - v80) / v81) & 0x1ffff;
        v84 = (*(uint32_u *)(((char *)(v82)) + ((uint64_t)v83 << 2)) & 0xfffe0000) | v83;
        v85 = (uint32_t)(((uint64_t)v9 - v80) / v81) & 0x1ffff;
        v86 = *(uint32_u *)(((char *)(v82)) + ((uint64_t)v85 << 2)) & 0xfffe0000;
        *(ptr_u *)local_4c8 = local_468;
        *(ptr_u *)&local_4c8[8] = (void *)sub_142535590;
        *(uint32_u *)local_468 = v84;
        *(uint32_u *)&local_468[4] = v86 | v85;
        *(uint32_u *)&local_468[8] = v15;
        *(uint32_u *)&local_468[12] = v17;
        *(uint128_t *)&local_468[16] = v20;
        *(uint128_t *)&local_468[32] = v38;
        *(ptr_u *)&local_4c8[16] = (void *)sub_1425356c0;
        *(ptr_u *)&local_4c8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_4c8)));
    } else {
        sub_1425344c0(a1);
        v87 = a1->f0x48_32;
        if (v87 != 0x1ffff) {
            v88 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v89 = v87 & 0x1ffff;
            v90 = (void *)v88->f0x28_64;
            v91 = *(uint32_u *)(((char *)(v90)) + ((uint64_t)v89 << 2));
            if ((~v91 & v88->f0x30_32) == 0) {
                if ((v91 & 0x7fe0000) == (v87 & 0xfffe0000) && v88->f0x0_64 != 0) {
                    v92 = v88->f0x8_32;
                    v93 = (v89 * v92 / v92) & 0x1ffff;
                    *(uint32_u *)local_4c8 = (*(uint32_u *)(((char *)(v90)) + ((uint64_t)v93 << 2)) & 0xfffe0000) | v93;
                    *(uint16_u *)&local_4c8[4] = 36;
                    *(ptr_u *)local_468 = local_4c8;
                    *(ptr_u *)&local_468[8] = (void *)sub_1425357a0;
                    *(ptr_u *)&local_468[16] = (void *)sub_142535800;
                    *(ptr_u *)&local_468[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_468)));
                }
            }
        }
        sub_142535820(a1, 1);
        sub_142523db0(a1->f0x54_32, 1);
        a1->f0x28_16 = (a1->f0x28_32 & 0xffffef7f) | 0x1000;
    }
    return;
}

void sub_1425351b0(uint64_t a1)
{
    struct s_1425351b0_32 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint8_t local_20[32];

    if (a1 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
        v2 = (uint32_t)((a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        local_24 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(ptr_u *)local_20 = &local_24;
        *(ptr_u *)&local_20[8] = (void *)sub_142535230;
        *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_142535230(void *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v14, v16, v18, v19, v21;
    struct s_142535230_32 *v2;
    void *v6, *v7, *v13, *v20;
    struct s_142535230_33 *v8;
    struct s_142535230_34 *v10;
    struct s_142535230_35 *v15;
    struct s_142535230_36 *v17;
    struct s_142535230_37 *v22;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = (struct s_142535230_33 *)sub_145050850(*(uint32_u *)(((char *)(v7)) + 1876), ((void *)(*(uint64_u *)(((char *)(v7)) + 1880))), 0xf8c4fcf4);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x4c_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                v14 = *(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156);
                if ((uint8_t)sub_144dd11b0(v14) != 0) {
                    v15 = (struct s_142535230_35 *)sub_1450bb780(v14);
                    if (v15 != NULL) {
                        sub_1415a7a10(v15->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
                    }
                }
            }
        }
    }
    v16 = v8->f0x48_32;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) != 0 || (v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        return;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 != NULL) {
        v21 = *(uint32_u *)(((char *)(v20)) + v18 * v17->f0x8_32 + 156);
        if ((uint8_t)sub_144dd11b0(v21) == 0) {
            v22 = (struct s_142535230_37 *)sub_1450bb780(v21);
            if (v22 != NULL) {
                sub_1415a7a10(v22->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8))); return;
            }
        }
    }
    return;
}

void sub_1425353c0(struct class_1461fb550 *a1)
{
    struct s_1425353c0_32 *v1;
    struct s_1425353c0_33 *v2;
    uint32_t v3;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = (struct s_1425353c0_32 *)sub_142535c00(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) == 0) {
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = (uint32_t)(((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            local_2c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_142535e30;
            *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    return;
}

void sub_142535450(struct s_142535450_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t local_38[24];

    if (sub_142535c00(a1) != 0) {
        sub_142535c60(a1, local_38);
        sub_142535d20(((struct s_140500080_32 *)(a1->f0x20_64)), local_38, a2, a3);
    }
    return;
}

void sub_1425354b0(struct s_1425354b0_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_142c88960_1 *v2;
    struct s_1425354b0_34 *v3;
    struct s_142c88960_2 *v6;
    struct s_1425354b0_35 *v7;
    uint8_t local_48[32];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_48))->ctor_24();
    sub_14505b690(((struct class_1465eac40 *)(local_48)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v1 = a1->f0x48_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142c88960_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_142c88960_2 *)sub_142525be0(((struct s_140500080_32 *)(a1->f0x20_64)));
    v7 = (struct s_1425354b0_35 *)sub_142c88960(((struct s_142c88960_0 *)(*(uint64_u *)&g_149aa4188)), v2, v6);
    return;
}

int32_t sub_142535580(void)
{
    return (uint32_t)*(uint8_t *)&g_149aa2fa2 ^ 1;
}

uint64_t sub_142535590(struct s_142535590_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    uint64_t v2, v10, v11;
    struct s_142535590_32 *v3;
    struct s_142535590_33 *v7;
    uint8_t local_78[107];

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x0_32;
    if (v6 == 0x1ffff) {
        return v2;
    }
    v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = v7->f0x0_64;
        if (((v10 == 0) | (v2 == 0)) == 0) {
            v11 = v10 + v8 * v7->f0x8_32;
            *(uint32_u *)&local_78[100] = 0;
            *(uint8_t *)&local_78[106] = 0;
            *(uint64_u *)local_78 = v11;
            *(uint64_u *)&local_78[8] = 0xffffffff00000000;
            *(uint128_t *)&local_78[64] = 0;
            *(uint64_u *)&local_78[80] = 0;
            *(uint64_u *)&local_78[88] = 0x3f80000000000000;
            *(uint16_u *)&local_78[104] = 0;
            *(uint64_u *)&local_78[16] = a1->f0x8_64;
            *(uint128_t *)&local_78[32] = *(uint128_t *)(((char *)((void *)a1)) + 16);
            *(uint128_t *)&local_78[48] = *(uint128_t *)(((char *)((void *)a1)) + 32);
            *(uint32_u *)&local_78[96] = 8;
            v2 = sub_1412854e0(v2, local_78);
        }
    }
    return v2;
}

void sub_1425356c0(struct s_1425356c0_0 *a1, struct s_1425356c0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
        a1->f0x28_64 = a2->f0x28_64;
    }
    return;
}

void *sub_1425356f0(struct class_1461fb550 *a1)
{
    void *v1, *v8;
    struct s_1425356f0_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;

    v1 = (void *)a1->f0x80_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f0aa30));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v1 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            sub_145d2bc90(((struct s_14151d180_0 *)(v1)));
            a1->f0x80_64 = (uint64_t)v1;
            return v1;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_1425357a0(struct s_1425357a0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1425357a0_32 *v2;
    void *v5;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_14031ebd0(((struct class_1462e6510 *)(((char *)(v5)) + v3 * v2->f0x8_32)), a1->f0x4_16); return;
            }
        }
    }
    return;
}

void sub_142535800(struct s_142535800_0 *a1, struct s_142535800_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_16 = a2->f0x4_16;
    }
    return;
}

void sub_142535820(struct s_142535820_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v8, v10, v11, v15;
    struct s_142535820_32 *v3;
    void *v6, *v12;
    struct s_142535820_33 *v7;
    struct s_142535820_34 *v9;
    struct s_142535820_35 *v13;
    struct s_142535820_36 *v14;
    uint8_t local_40[5];
    uint8_t local_38[32];

    v1 = a1->f0x20_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x58_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = (struct s_142535820_33 *)sub_1453c0100(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
                if (v7 != NULL) {
                    sub_1425359b0(((struct s_1402b2330_0 *)(v7->f0x18_64)), 0, 0);
                }
            }
        }
    }
    v8 = a1->f0x54_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                v13 = (struct s_142535820_35 *)sub_1453c0100(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156));
                if (v13 != NULL) {
                    sub_1425359b0(((struct s_1402b2330_0 *)(v13->f0x18_64)), a2, a2);
                }
            }
        }
    }
    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
    v15 = (uint32_t)((v1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_40 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    *(uint8_t *)&local_40[4] = a2;
    *(ptr_u *)local_38 = local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_1425359e0;
    *(ptr_u *)&local_38[16] = (void *)sub_142533cd0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}

int8_t sub_1425359b0(struct s_1425359b0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    sub_1413ef5e0(a1, a2);
    v1 = (a1->f0x1bc_8 & 0xfb) | (a3 << 2);
    a1->f0x1bc_8 = v1;
    return v1;
}

void sub_1425359e0(struct s_1425359e0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v14, v16, v17, v20, v21, v23, v25, v26;
    struct s_1425359e0_32 *v2;
    void *v6, *v7, *v13, *v18, *v22, *v27;
    struct s_1425359e0_33 *v8;
    struct s_1425359e0_36 *v10;
    struct s_1425359e0_37 *v15;
    struct s_1425359e0_34 *v19;
    struct s_1425359e0_35 *v24;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = (struct s_1425359e0_33 *)sub_145050850(*(uint32_u *)(((char *)(v7)) + 1876), ((void *)(*(uint64_u *)(((char *)(v7)) + 1880))), 0xf8c4fcf4);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x4c_32;
    if (a1->f0x4_8 != 1) {
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v13 + v11 * v10->f0x8_32)))->class_14633e180__vf41_off1(1, 0, 6);
                    }
                }
            }
        }
        v14 = v8->f0x48_32;
        if (v14 == 0x1ffff) {
            return;
        }
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
            v18 = (void *)v15->f0x0_64;
            if (v18 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v18 + v16 * v15->f0x8_32)))->class_14633e180__vf41_off1(1, __noarg, 6); return;
            }
        }
    } else {
        if (v9 != 0x1ffff) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v20 = v9 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) == 0 && (v21 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v22 = (void *)v19->f0x0_64;
                if (v22 != NULL) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v22 + v20 * v19->f0x8_32)))->class_14633e180__vf40_off1(0, 0, 0);
                }
            }
        }
        v23 = v8->f0x48_32;
        if (v23 == 0x1ffff) {
            return;
        }
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v25 = v23 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v24->f0x30_32) == 0 && (v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
            v27 = (void *)v24->f0x0_64;
            if (v27 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v27 + v25 * v24->f0x8_32)))->class_14633e180__vf40_off1(0, __noarg, 0); return;
            }
        }
    }
    return;
}

void *sub_142535c00(struct s_142535c00_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142535c00_32 *v3;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = a1->f0x48_32;
    } else {
        if (v1 != 1) {
            return NULL;
        }
        v2 = a1->f0x4c_32;
    }
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = (uint32_t)v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != ((uint32_t)v2 & 0xfffe0000)) {
        return NULL;
    }
    return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
}

void sub_142535c60(struct s_142535c00_0 *a1, void *a2)
{
    struct s_142535c60_32 *v1;
    uint128_t v2, v3;
    uint32_t v4;
    uint8_t local_70[8];
    uint8_t local_68[64];

    v1 = (struct s_142535c60_32 *)sub_142535c00(a1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v1) == 0) {
            *(uint128_t *)a2 = *(uint128_t *)&local_68[48];
            return;
        }
        if ((uint8_t)VCALL(v1, 81)(v1)   != 0) {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_70)), 0xda30d8ad);
            if (*(uint8_t *)local_70 != 0) {
                v4 = *(uint32_u *)&local_70[4];
                if (v4 != -1) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf29(v4, local_68);
                }
            }
        }
        *(uint128_t *)a2 = *(uint128_t *)&local_68[48];
    }
    return;
}

uint128_t sub_142535d20(struct s_142535dc0_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    float v7;
    uint8_t local_58[64];

    if ((uint8_t)sub_142535dc0(a1, local_58) == 0) {
        v1 = 0xbf800000;
    } else {
        v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_58[48]);
        v3 = v_fmul32x4(v2, v2);
        if (a3 == 0) {
            v4 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v1 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        } else {
            v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v1 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        }
        if (a4 == 0) {
            v7 = as_f32(rsqrtss((uint32_t)v1));
            v1 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v1)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * as_f32((uint32_t)v1), -0.5f, 0.5f), v7, v7) * as_f32((uint32_t)v1)), 0, 32);
        }
    }
    return v1;
}

int8_t sub_142535dc0(struct s_142535dc0_0 *a1, void *a2)
{
    struct class_1462e6510 *v1;
    struct s_1400746e0_0 *v2;
    struct s_145026220_0 *v3;
    uint32_t local_14;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct class_1462e6510 *)a1->f0x340_64;
    if (v1 != NULL) {
        local_14 = 0xffffffff;
        v2 = (struct s_1400746e0_0 *)class_1462e6510__vf21(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_1400746e0(v2, 0x312bb16e, &local_14) != 0) {
                v3 = (struct s_145026220_0 *)class_1462e6510__vf21(v1);
                sub_145026220(v3, local_14, a2);
                return 1;
            }
        }
    }
    return 0;
}

void sub_142535e30(void *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_142535e30_32 *v2;
    void *v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 == 0) {
        v6 = v4 & 0x7fe0000;
        if (v6 == (v1 & 0xfffe0000)) {
            v7 = (void *)v2->f0x0_64;
            if (v7 != NULL) {
                sub_14049bf80(*(uint32_u *)(((char *)(v7)) + v3 * v2->f0x8_32 + 156), 1.0f, v6, v5); return;
            }
        }
    }
    return;
}

void sub_142535e90(struct s_142535e90_0 *a1, uint8_t a2, uint8_t a3)
{
    uint16_t v1;
    uint32_t v2, v4, v6, v9;
    uint64_t v3, v8;
    struct s_142535e90_32 *v5;
    uint128_t v7;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = a1->f0x28_16;
    if ((uint8_t)(((uint32_t)v1 & 0x20) >> 5) != a2) {
        v2 = v1;
    } else {
        v3 = ((uint64_t)(sub_142525be0(((struct s_140500080_32 *)(a1->f0x20_64)))));
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        *(uint8_t *)local_50 = a2;
        *(uint8_t *)&local_50[1] = a3;
        *(uint32_u *)&local_50[4] = v4;
        v7 = a1->f0x48_64;
        *(uint64_u *)&local_50[8] = v_shuffle32x4(v7, v7, 1, 0, 6, 7);
        v8 = a1->f0x54_64;
        *(ptr_u *)local_38 = local_50;
        *(ptr_u *)&local_38[8] = (void *)sub_142535f80;
        *(ptr_u *)&local_38[16] = (void *)sub_142536190;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        *(uint64_u *)&local_50[16] = v8;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        v9 = ((uint32_t)(a2 ^ 1) << 5) | (a1->f0x28_32 & 0xffffffdf);
        a1->f0x28_16 = v9;
        v2 = v9;
    }
    if (a3 != 0) {
        a1->f0x28_16 = ((uint32_t)(a2 ^ 1) << 6) | (v2 & 0xffffffbf);
    }
    return;
}

void sub_142535f80(struct s_142535f80_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v11, v13, v15, v16, v17, v19, v21, v22, v23, v25, v27, v28,
        v29;
    struct s_142535f80_32 *v2;
    void *v6, *v12, *v18, *v24, *v30;
    struct s_142535f80_33 *v8;
    struct s_142535f80_34 *v14;
    struct s_142535f80_35 *v20;
    struct s_142535f80_36 *v26;

    v1 = a1->f0x4_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            v5 = v4 & 0x7fe0000;
            if (v5 == (v1 & 0xfffe0000)) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    if (a1->f0x1_8 == 1) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v6 + v3 * v2->f0x8_32)))->class_14633e180__vf60_off1(4, ((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x0_8, ((uint64_t)v5 & 0xffffffffffffff00) | 1);
                    }
                }
            }
        }
    }
    v7 = a1->f0x8_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            v11 = v10 & 0x7fe0000;
            if (v11 == (v7 & 0xfffe0000)) {
                v12 = (void *)v8->f0x0_64;
                if (v12 != NULL) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v12 + v9 * v8->f0x8_32)))->class_14633e180__vf60_off1(4, ((uint64_t)v8 & 0xffffffffffffff00) | a1->f0x0_8, ((uint64_t)v11 & 0xffffffffffffff00) | 1);
                }
            }
        }
    }
    v13 = a1->f0xc_32;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) == 0) {
            v17 = v16 & 0x7fe0000;
            if (v17 == (v13 & 0xfffe0000)) {
                v18 = (void *)v14->f0x0_64;
                if (v18 != NULL) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v18 + v15 * v14->f0x8_32)))->class_14633e180__vf60_off1(4, ((uint64_t)v14 & 0xffffffffffffff00) | a1->f0x0_8, ((uint64_t)v17 & 0xffffffffffffff00) | 1);
                }
            }
        }
    }
    v19 = a1->f0x10_32;
    if (v19 != 0x1ffff) {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) == 0) {
            v23 = v22 & 0x7fe0000;
            if (v23 == (v19 & 0xfffe0000)) {
                v24 = (void *)v20->f0x0_64;
                if (v24 != NULL) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v24 + v21 * v20->f0x8_32)))->class_14633e180__vf60_off1(4, ((uint64_t)v20 & 0xffffffffffffff00) | a1->f0x0_8, ((uint64_t)v23 & 0xffffffffffffff00) | 1);
                }
            }
        }
    }
    v25 = a1->f0x14_32;
    if (v25 == 0x1ffff) {
        return;
    }
    v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v27 = v25 & 0x1ffff;
    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
    if ((~v28 & v26->f0x30_32) == 0) {
        v29 = v28 & 0x7fe0000;
        if (v29 == (v25 & 0xfffe0000)) {
            v30 = (void *)v26->f0x0_64;
            if (v30 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v30 + v27 * v26->f0x8_32)))->class_14633e180__vf60_off1(4, ((uint64_t)v26 & 0xffffffffffffff00) | a1->f0x0_8, ((uint64_t)v29 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}

void sub_142536190(struct s_142536190_0 *a1, struct s_142536190_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_16 = a2->f0x0_16;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = a2->f0xc_32;
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x14_32 = a2->f0x14_32;
    }
    return;
}

int8_t sub_1425361c0(uint8_t a1, void *a2, void *a3, void *a4)
{
    bool v1;

    v1 = a1 != 0;
    *(uint32_u *)a2 = *(uint32_u *)(v1 ? (uint64_t)&g_149aa3094 : (uint64_t)&g_149aa3088);
    *(uint32_u *)a3 = *(uint32_u *)(v1 ? (uint64_t)&g_149aa3098 : (uint64_t)&g_149aa308c);
    *(uint32_u *)a4 = *(uint32_u *)&g_149aa309c;
    return *(uint8_t *)(v1 ? (uint64_t)&g_149aa3090 : (uint64_t)&g_149aa3084) & 1;
}

void sub_142536220(struct s_142536220_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142536220_32 *v2;
    void *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        v5 = v4 & 0x7fe0000;
        if (v5 == (v1 & 0xfffe0000)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_14049bf80(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156), a1->f0x4_32, ((uint32_t)(v6)), v5); return;
            }
        }
    }
    return;
}

void sub_142536280(struct s_142536280_0 *a1, struct s_142536280_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
    }
    return;
}

int8_t sub_1425362a0(struct s_142525bc0_0 *a1)
{
    struct s_1425362a0_32 *v1;
    struct s_1425362a0_33 *v2;
    struct s_1425362a0_34 *v3;
    struct s_1425362a0_35 *v4;
    uint64_t v5;

    v1 = (struct s_1425362a0_32 *)sub_142525be0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1425362a0_33 *)sub_144de6230(v1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x30_8 == 2) {
                return 1;
            }
        }
    }
    v3 = (struct s_1425362a0_34 *)sub_142525bc0(a1);
    if (v3 != NULL) {
        v4 = (struct s_1425362a0_35 *)sub_1450f21c0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64)));
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142536310(struct s_142536310_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v11, v13, v14, v16, v18, v19, v21, v23, v24;
    struct s_142536310_32 *v2;
    void *v5, *v10, *v15, *v20, *v25;
    struct s_142536310_33 *v7;
    struct s_142536310_34 *v12;
    struct s_142536310_35 *v17;
    struct s_142536310_36 *v22;

    v1 = a1->f0x4c_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                class_14633e180__vf79_off1((struct class_1462e6510 *)((uint64_t)v5 + v3 * v2->f0x8_32));
                a1->f0x4c_32 = 0x1ffff;
            }
        }
    }
    v6 = a1->f0x48_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                class_14633e180__vf79_off1((struct class_1462e6510 *)((uint64_t)v10 + v8 * v7->f0x8_32));
                a1->f0x48_32 = 0x1ffff;
            }
        }
    }
    v11 = a1->f0x50_32;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
            v15 = (void *)v12->f0x0_64;
            if (v15 != NULL) {
                class_14633e180__vf79_off1((struct class_1462e6510 *)((uint64_t)v15 + v13 * v12->f0x8_32));
                a1->f0x50_32 = 0x1ffff;
            }
        }
    }
    v16 = a1->f0x54_32;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
            v20 = (void *)v17->f0x0_64;
            if (v20 != NULL) {
                sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v20)) + v18 * v17->f0x8_32)));
                a1->f0x54_32 = 0x1ffff;
            }
        }
    }
    v21 = a1->f0x58_32;
    if (v21 == 0x1ffff) {
        a1->f0x28_16 = a1->f0x28_16 & 0xee1d;
        return;
    }
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v23 = v21 & 0x1ffff;
    v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
    if ((~v24 & v22->f0x30_32) == 0 && (v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
        v25 = (void *)v22->f0x0_64;
        if (v25 != NULL) {
            sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v25)) + v23 * v22->f0x8_32)));
            a1->f0x58_32 = 0x1ffff;
        }
    }
    a1->f0x28_16 = a1->f0x28_16 & 0xee1d;
    return;
}

void sub_1425364f0(struct s_1425364f0_0 *a1)
{
    uint64_t v1;
    struct s_142535dc0_0 *v2;
    uint32_t v3, v5, v6, v13, v14, v15;
    struct s_1425364f0_32 *v4;
    void *v7, *v8;
    uint128_t v9, v10;
    v256_t v11;
    struct s_1425364f0_33 *v12;
    uint32_t local_9c;
    uint8_t local_98[64];
    uint8_t local_58[5];
    uint8_t local_50[32];
    uint8_t local_30[32];

    if ((a1->f0x28_8 & 4) != 0) {
        return;
    }
    v1 = a1->f0x38_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142535dc0_0 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    v3 = a1->f0x48_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
                v9 = *(uint128_t *)(((char *)(v8)) + 112);
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v11 = *(v256_u *)(((char *)(v8)) + 64);
                *(v256_u *)&local_98[16] = *(v256_u *)(((char *)(v8)) + 80);
                *(v256_u *)local_98 = v11;
                *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
                goto L_b10;
            }
        }
    }
    if ((uint8_t)sub_142535dc0(v2, local_98) == 0) {
        return;
    }
    v1 = a1->f0x38_64;
L_b10:
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
    v13 = (uint32_t)(((uint64_t)v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000;
    *(ptr_u *)local_30 = &local_9c;
    v15 = v14 | v13;
    local_9c = v15;
    *(uint32_u *)local_58 = v15;
    *(uint8_t *)&local_58[4] = 1;
    *(ptr_u *)&local_30[8] = (void *)sub_142537890;
    *(ptr_u *)local_50 = local_58;
    *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(ptr_u *)&local_50[8] = (void *)sub_142537910;
    *(ptr_u *)&local_50[16] = (void *)sub_142533cd0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1425369c0(v1, local_98, local_50, local_30);
    return;
}

void sub_1425366a0(struct s_1425366a0_0 *a1)
{
    uint64_t v1;
    struct s_142535dc0_0 *v2;
    uint32_t v3, v5, v6, v13, v14, v15;
    struct s_1425366a0_33 *v4;
    void *v7, *v8;
    uint128_t v9, v10;
    v256_t v11;
    struct s_1425366a0_34 *v12;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[64];
    uint64_t local_58;
    uint8_t local_50[32];
    uint8_t local_30[32];

    if (a1->f0x30_32 != 1) {
        return;
    }
    if ((a1->f0x28_8 & 8) != 0) {
        return;
    }
    sub_142536860(*(uint64_u *)(a1->f0x10_64 + 16), &local_58);
    v1 = local_58;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142535dc0_0 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    v3 = a1->f0x4c_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
                v9 = *(uint128_t *)(((char *)(v8)) + 112);
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v11 = *(v256_u *)(((char *)(v8)) + 64);
                *(v256_u *)&local_98[16] = *(v256_u *)(((char *)(v8)) + 80);
                *(v256_u *)local_98 = v11;
                *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
                goto L_b10;
            }
        }
    }
    if ((uint8_t)sub_142535dc0(v2, local_98) == 0) {
        return;
    }
L_b10:
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
    v13 = (uint32_t)(((uint64_t)v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000;
    *(ptr_u *)local_30 = &local_a0;
    v15 = v14 | v13;
    local_a0 = v15;
    local_9c = v15;
    *(ptr_u *)&local_30[8] = (void *)sub_1425368a0;
    *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
    *(ptr_u *)local_50 = &local_9c;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(ptr_u *)&local_50[8] = (void *)sub_142536920;
    *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1425369c0(v1, local_98, local_50, local_30);
    return;
}

void sub_142536860(uint64_t a1, void *a2)
{
    uint8_t local_38[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_24();
    sub_14505b690(((struct class_1465eac40 *)(local_38)), ((void *)(a1)));
    sub_140198500(*(uint64_u *)(*(uint64_u *)&local_38[8] + 40), a2);
    return;
}

void sub_1425368a0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1425368a0_32 *v2;
    void *v6, *v7;
    struct s_1425368a0_33 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            v8 = (struct s_1425368a0_33 *)sub_145050850(*(uint32_u *)(((char *)(v7)) + 1876), ((void *)(*(uint64_u *)(((char *)(v7)) + 1880))), 0xf8c4fcf4);
            if (v8 != NULL) {
                v8->f0x28_8 = v8->f0x28_8 & 0xf7;
            }
        }
    }
    return;
}

void sub_142536920(void *a1, uint64_t a2, struct class_1462e6510 *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_142536920_32 *v2;
    void *v6, *v7;
    struct s_142536a70_0 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        if (a3 == NULL) {
            return;
        }
        class_14633e180__vf79_off1(a3); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        if (a3 == NULL) {
            return;
        }
        class_14633e180__vf79_off1(a3); return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            v8 = (struct s_142536a70_0 *)sub_145050850(*(uint32_u *)(((char *)(v7)) + 1876), ((void *)(*(uint64_u *)(((char *)(v7)) + 1880))), 0xf8c4fcf4);
            if (v8 != NULL) {
                sub_142536a70(v8, a3); return;
            }
        }
    }
    if (a3 == NULL) {
        return;
    }
    class_14633e180__vf79_off1(a3); return;
}

void sub_1425369c0(uint64_t a1, void *a2, void *a3, void *a4)
{
    v256_t v1;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[146];

    sub_14086e840(((struct s_14068de80_0 *)(local_c8)), a1, 4);
    *(uint8_t *)&local_c8[64] = 2;
    v1 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)local_c8 = *(v256_u *)a2;
    *(v256_u *)&local_c8[32] = v1;
    *(uint8_t *)&local_c8[145] = *(uint8_t *)&local_c8[145] | 1;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = *(v256_u *)a4;
    *(v256_u *)local_148 = *(v256_u *)a3;
    sub_141276fa0(((struct s_141277140_1 *)(local_c8)), local_148, local_128, local_108, ((uint64_t)(local_e8)));
    return;
}

void sub_142536a70(struct s_142536a70_0 *a1, struct class_1462e6510 *a2)
{
    uint32_t v1, v4, v5, v8;
    struct class_1462e6510 *v2;
    struct s_142536a70_32 *v3;
    void *v6;
    struct s_142536a70_33 *v7;
    struct s_142536a70_34 *v9;
    uint128_t v10;
    struct s_142536a70_35 *v11;
    struct s_142536a70_36 *v12;
    struct s_1413b7360_1 *v13;
    struct s_1413b7360_0 *v14;

    a1->f0x28_8 = a1->f0x28_8 & 0xf7;
    v1 = a1->f0x4c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = NULL;
            } else {
                v2 = ((struct class_1462e6510 *)(((char *)(v6)) + v4 * v3->f0x8_32));
                class_14633e180__vf79_off1(v2);
            }
        }
    }
    if (a2 == NULL) {
        a1->f0x4c_32 = 0x1ffff;
        return;
    }
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    a1->f0x4c_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    if ((a1->f0x28_8 & 2) != 0) {
        if ((a1->f0x70_64 | a1->f0x60_64) != 0) {
            ((fn_t)a1->f0x78_64)(((char *)((void *)a1)) + 96, a1, a2, v2);
        }
        if ((uint8_t)class_1462e6510__vf81(a2) == 0) {
            sub_1406e2d90(((struct s_1400016d0_33 *)(a2)), 0);
        }
        a2->f0x88_16 = 150;
        v9 = (struct s_142536a70_34 *)sub_144e98ba0(a2->f0x9c_32);
        if (v9 != NULL) {
            v9->f0xe8_8 = v9->f0xe8_8 | 2;
            if ((uint8_t)sub_142536c20(0) != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_142536c40)(0,   &v10);
                v9->f0x4c_32 = ~insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v10))), 0, 32);
            }
        }
        v11 = (struct s_142536a70_35 *)a2->f0x38_64;
        if (v11 != NULL && (v11->f0x19_8 & 0x10) == 0) {
            v11->f0x100_64 = 0;
        }
        v12 = (struct s_142536a70_36 *)sub_142525be0(((struct s_140500080_32 *)(a1->f0x20_64)));
        if (v12 != NULL) {
            v13 = (struct s_1413b7360_1 *)sub_144de6230(v12->f0x9c_32);
            if (v13 != NULL) {
                v14 = (struct s_1413b7360_0 *)sub_144dd11e0(a2->f0x9c_32);
                if (v14 != NULL) {
                    sub_1413b7360(v14, v13, 0, 0xf8c4fcf4);
                }
            }
        }
        sub_142536c60(a1); return;
    }
    class_14633e180__vf79_off1(a2);
    a1->f0x4c_32 = 0x1ffff;
    return;
}

int8_t sub_142536c20(uint8_t a1)
{
    return *(uint8_t *)(g_149aa3078 + a1) & 1;
}

uint64_t sub_142536c40(uint64_t a1)
{
    return (uint64_t)&g_149aa29d0;
}

void sub_142536c60(struct s_142536c60_0 *a1)
{
    struct s_142536c60_32 *v1;
    uint32_t v2, v4, v5, v9, v11, v12, v19, v22, v27, v28, v31, v32, v33, v35, v36, v42, v44, v50, v51;
    struct s_142536c60_33 *v3;
    void *v6, *v7, *v13, *v37, *v48;
    struct s_1400affa0_1 *v8;
    struct s_142536c60_35 *v10;
    struct s_142536c60_36 *v14;
    struct s_142536c60_37 *v15;
    struct s_142536c60_38 *v16;
    uint128_t v17, v18, v24, v25, v40, v41, v47;
    struct s_142536c60_39 *v20;
    struct s_142536c60_40 *v21;
    struct s_142536c60_41 *v23;
    uint64_t v26, v38, v49, v53;
    struct s_142536c60_43 *v29;
    struct s_142536c60_42 *v30;
    struct s_142536c60_44 *v34;
    struct s_142536c60_45 *v39;
    struct s_142536c60_46 *v43;
    struct s_142536c60_47 *v45;
    struct s_142536c60_48 *v46;
    struct s_142536c60_51 *v52;
    struct s_142536c60_52 *v54;
    uint8_t local_130[17];
    uint8_t local_118[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (struct s_142536c60_32 *)sub_142535c00(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x38_64 == 0) {
        return;
    }
    v2 = a1->f0x48_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    if (*(uint64_u *)(((char *)(v7)) + 56) == 0) {
        return;
    }
    v8 = (struct s_1400affa0_1 *)sub_142525be0(((struct s_140500080_32 *)(a1->f0x20_64)));
    if (v8 == NULL) {
        return;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_118))->ctor_24();
    sub_14505b690(((struct class_1465eac40 *)(local_118)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    if ((uint8_t)sub_142535dc0(((struct s_140500080_32 *)(a1->f0x20_64)), local_98) == 0) {
        return;
    }
    v9 = a1->f0x54_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0) {
            if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    v14 = (struct s_142536c60_36 *)sub_1453c0100(*(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156));
                    if (v14 == NULL) {
                        return;
                    }
                    v15 = (struct s_142536c60_37 *)v14->f0x18_64;
                    goto L_b18;
                }
            }
        }
    }
    v16 = ((struct s_142017e60_1 *)(*(ptr_u *)&local_118[8]));
    v17 = a1->f0xa0_32;
    v18 = v16->f0x34_32;
    v19 = v16->f0x3c_32;
    local_a8 = *(uint128_t *)&local_98[48];
    v20 = (struct s_142536c60_39 *)sub_142537280(&local_a8, v17, v19, v18);
    if (v20 == NULL) {
        a1->f0x54_32 = 0x1ffff;
        return;
    }
    v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v22 = (uint32_t)(((uint64_t)v20 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
    a1->f0x54_32 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    v23 = (struct s_142536c60_41 *)sub_1453c0100(v20->f0x9c_32);
    if (v23 == NULL) {
        return;
    }
    v24 = *(uint32_u *)&g_149aa2fb4;
    v15 = (struct s_142536c60_37 *)v23->f0x18_64;
    ((void (*)(FD_ANYARGS))sub_1425354b0)(a1,   &v25);
    *(uint32_u *)local_130 = v25;
    *(uint16_u *)&local_130[4] = 0;
    *(uint8_t *)&local_130[6] = 2;
    *(uint64_u *)&local_130[7] = 0;
    *(uint16_u *)&local_130[15] = 256;
    v26 = sub_142535580();
    sub_140a83ca0(v15, (uint32_t)v26, ((struct s_140a83ca0_2 *)(local_130)), v24);
L_b18:
    if ((uint8_t)VCALL(v1, 81)(v1)   == 0) {
        v27 = 0;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_130)), 0xda30d8ad);
        if (*(uint8_t *)local_130 == 0) {
            v27 = 0;
        } else if (*(uint32_u *)&local_130[4] != -1) {
            v27 = 0xda30d8ad;
        } else {
            v27 = 0;
        }
    }
    local_c8 = 0;
    local_b8 = 0;
    sub_142537590(v15, v8, ((struct s_1400016d0_33 *)(v1)), 0x312bb16e, v27, ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)));
    a1->f0x28_8 = a1->f0x28_8 | 1;
    v15->f0xd0_32 = 0x3dcccccd;
    sub_1425359b0(v15, 0, 0);
    v28 = a1->f0x58_32;
    if (v28 == 0x1ffff) {
        v29 = NULL;
    } else {
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v31 = v28 & 0x1ffff;
        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
        if ((~v32 & v30->f0x30_32) != 0) {
            v29 = NULL;
        } else if ((v32 & 0x7fe0000) != (v28 & 0xfffe0000)) {
            v29 = NULL;
        } else {
            v29 = (struct s_142536c60_43 *)(v31 * v30->f0x8_32 + v30->f0x0_64);
        }
    }
    if (a1->f0x30_32 != 1) {
        if (v29 != NULL) {
            sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), v29);
            a1->f0x58_32 = 0x1ffff;
        }
    } else {
        v33 = a1->f0x4c_32;
        if (v33 == 0x1ffff) {
            return;
        }
        v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v35 = v33 & 0x1ffff;
        v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
        if ((~v36 & v34->f0x30_32) != 0) {
            return;
        }
        if ((v36 & 0x7fe0000) != (v33 & 0xfffe0000)) {
            return;
        }
        v37 = (void *)v34->f0x0_64;
        if (v37 == NULL) {
            return;
        }
        v38 = v35 * v34->f0x8_32;
        if (v29 == NULL) {
            v39 = ((struct s_142536c60_45 *)(*(ptr_u *)&local_118[8]));
            v40 = v39->f0x34_32;
            v41 = v39->f0x40_32;
            v42 = v39->f0x48_32;
            local_d8 = *(uint128_t *)&local_98[48];
            v29 = (struct s_142536c60_43 *)sub_142537280(&local_d8, v41, v42, v40);
            if (v29 == NULL) {
                a1->f0x58_32 = 0x1ffff;
                return;
            }
            v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v44 = (uint32_t)(((uint64_t)v29 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
            a1->f0x58_32 = (*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
        }
        v45 = (struct s_142536c60_47 *)sub_1453c0100(v29->f0x9c_32);
        if (v45 != NULL) {
            v46 = (struct s_142536c60_48 *)v45->f0x18_64;
            v47 = *(uint32_u *)&g_149aa2fb4;
            v48 = ((char *)(v37)) + v38;
            *(uint32_u *)local_130 = *(uint32_u *)(*(uint64_u *)&local_118[8] + 68);
            *(uint16_u *)&local_130[4] = 0;
            *(uint8_t *)&local_130[6] = 2;
            *(uint64_u *)&local_130[7] = 0;
            *(uint16_u *)&local_130[15] = 256;
            v49 = sub_142535580();
            sub_140a83ca0(v46, (uint32_t)v49, ((struct s_140a83ca0_2 *)(local_130)), v47);
            if ((uint8_t)VCALL(v48, 81)(v48)   == 0) {
                v50 = 0;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v48, 21)(v48))), ((struct s_14002cac0_1 *)(local_130)), 0xf771a57c);
                v50 = *(uint8_t *)local_130 == 0 ? 0 : (*(uint32_u *)&local_130[4] == -1 ? (uint32_t)0 : 0xf771a57c);
            }
            if ((uint8_t)VCALL(v7, 81)(v7)   == 0) {
                v51 = 0;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v7, 21)(v7))), ((struct s_14002cac0_1 *)(local_130)), 0xda30d8ad);
                v51 = *(uint8_t *)local_130 == 0 ? 0 : (*(uint32_u *)&local_130[4] == -1 ? (uint32_t)0 : 0xda30d8ad);
            }
            local_f8 = 0;
            local_e8 = 0;
            sub_142537590(v46, ((struct s_1400016d0_33 *)(v48)), ((struct s_1400016d0_33 *)(v7)), v50, v51, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)));
            sub_141b8db40(v46, 1);
            v46->f0xd0_32 = 0x3dcccccd;
            sub_1425359b0(v46, 0, 0);
            sub_14210f750(v46);
        }
    }
    sub_14210f750(v15);
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_118[8] + 76)) == 0) {
        return;
    }
    v52 = (struct s_142536c60_51 *)sub_142525bc0(((struct s_140500080_32 *)(a1->f0x20_64)));
    if (v52 != NULL) {
        v53 = sub_144da10f0(v52->f0x9c_32);
        if (v53 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v53 + 288)), 444) != -1) {
                return;
            }
        }
    }
    v54 = (struct s_142536c60_52 *)sub_14031fd00(v52);
    if (v54 == NULL || (int8_t)v54->f0x3ad_8 <= -1) {
        sub_142537840(a1);
    }
    return;
}

void *sub_142537280(void *a1, uint128_t a2, int32_t a3, uint128_t a4)
{
    v256_t v1;
    uint32_t v2;
    uint8_t v3;
    void *v4;
    uint64_t v5;
    uint8_t local_228[8];
    uint8_t local_220[248];
    uint8_t local_128[128];
    uint8_t local_a8[58];

    v1 = *(v256_t *)&g_14615da40;
    *(uint64_u *)local_220 = 0;
    *(v256_u *)&local_220[8] = v1;
    *(uint64_u *)&local_220[40] = 0xbf800000;
    *(uint64_u *)&local_220[48] = 0xbf800000bf800000;
    *(uint64_u *)&local_220[56] = 0xffffffff00000000;
    *(uint32_u *)&local_220[64] = 0x1010001;
    *(uint16_u *)&local_220[68] = 0;
    *(uint8_t *)&local_220[70] = 0;
    *(uint64_u *)&local_220[72] = 0xbf800000bf800000;
    *(uint32_u *)&local_220[80] = 0xbf800000;
    *(v256_u *)&local_220[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_220[108] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_220[140] = 0xffffff;
    *(uint16_u *)&local_220[148] = 0;
    *(uint32_u *)&local_220[152] = 0xffffffff;
    *(uint64_u *)&local_220[156] = 0x3f80000000000000;
    *(uint32_u *)&local_220[164] = 0xffffffff;
    *(uint64_u *)&local_220[184] = 0;
    *(uint128_u *)&local_220[168] = 0;
    *(uint64_u *)&local_220[192] = 0x3f800000bf800000;
    *(uint64_u *)&local_220[200] = 0x3d4ccccdbf800000;
    *(uint64_u *)&local_220[208] = 0xbf80000040200000;
    *(uint128_u *)&local_220[216] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)&local_220[232] = 0;
    }
    *(uint64_u *)local_128 = 0xbf800000bf800000;
    *(uint32_u *)&local_128[8] = 0xbf800000;
    *(v256_u *)&local_128[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_128[42] = 0;
    *(uint64_u *)&local_128[56] = 0xbf8000003f800000;
    *(uint64_u *)&local_128[64] = 0xbf800000bf800000;
    *(uint8_t *)&local_128[96] = 0;
    *(uint128_t *)&local_128[80] = 0;
    *(uint64_u *)&local_128[100] = 0x3f800000;
    *(uint64_u *)&local_128[112] = 0;
    *(uint32_u *)&local_128[120] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_128[124] = 2;
    *(uint128_t *)local_a8 = *(uint128_t *)a1;
    *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[48] = 0xffffffff00000000;
    *(uint16_u *)&local_a8[56] = 0;
    sub_1400b0140(((struct s_1400aec80_1 *)(local_220)), local_228, 0, 0x2000000000000, ((uint64_t)(local_a8)), ((uint64_t)(local_128)));
    *(uint32_u *)&local_220[32] = a2;
    *(uint32_u *)&local_220[136] = 0xc757a15a;
    if (a3 >= 1) {
        *(float_u *)&local_220[52] = as_f32((uint32_t)a2) / (float)a3;
    }
    v2 = *(uint32_u *)&g_149aa2fb4;
    v3 = *(uint8_t *)&g_149e44ea0;
    *(uint32_u *)&local_220[8] = a4;
    *(uint32_u *)&local_220[56] = v2;
    *(uint64_u *)local_220 = v3 != 0 ? (uint64_t)0x3f621c4 : 0xffffefdfffffe9ff;
    v4 = (void *)sub_1419a2c20(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct s_1400aec80_1 *)(local_220)));
    v5 = *(uint64_u *)&local_220[120];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return v4;
}

void sub_142537590(struct s_141596de0_0 *a1, struct s_1400affa0_1 *a2, struct s_1400affa0_1 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    struct s_142537590_34 *v2;
    void *v3, *v4;
    uint32_t v5;
    uint8_t local_230[8];
    uint8_t local_228[128];
    uint8_t local_1a8[128];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[96];

    sub_1447693d0(a1);
    *(uint64_u *)local_228 = 0xbf800000bf800000;
    *(uint32_u *)&local_228[8] = 0xbf800000;
    *(v256_u *)&local_228[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[42] = 0;
    *(uint64_u *)&local_228[56] = 0xbf8000003f800000;
    *(uint64_u *)&local_228[64] = 0xbf800000bf800000;
    *(uint128_t *)&local_228[80] = 0;
    *(uint8_t *)&local_228[96] = 0;
    *(uint64_u *)&local_228[100] = 0x3f800000;
    *(uint64_u *)&local_228[112] = 0;
    *(uint32_u *)&local_228[120] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v1 = 0;
    } else {
        sub_1455db994();
        v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v1 = v2->f0x8_8 == 0;
    }
    v3 = (void *)a7;
    v4 = (void *)a6;
    *(uint64_u *)local_1a8 = 0xbf800000bf800000;
    *(uint32_u *)&local_1a8[8] = 0xbf800000;
    *(v256_u *)&local_1a8[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[42] = 0;
    *(uint64_u *)&local_1a8[56] = 0xbf8000003f800000;
    *(uint64_u *)&local_1a8[64] = 0xbf800000bf800000;
    *(uint32_u *)&local_228[124] = 0;
    *(uint128_t *)&local_1a8[80] = 0;
    *(uint8_t *)&local_1a8[96] = 0;
    *(uint64_u *)&local_1a8[100] = 0x3f800000;
    *(uint64_u *)&local_1a8[112] = 0;
    *(uint32_u *)&local_1a8[120] = 0;
    if (v1 != 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_1a8[124] = 0;
    local_f8 = 0;
    local_108 = *(uint128_t *)v4;
    sub_1400affa0(((struct s_1400aff80_0 *)(local_e8)), a2, a4, &local_108, ((uint64_t)(&local_f8)), 0);
    sub_141596de0(a1, ((struct s_140088f00_0 *)(local_230)), 0, 0x2000000000000, ((uint64_t)(local_e8)), ((uint64_t)(local_228)), 0);
    v5 = a5;
    local_118 = 0;
    local_128 = *(uint128_t *)v3;
    sub_1400affa0(((struct s_1400aff80_0 *)(local_e8)), a3, v5, &local_128, ((uint64_t)(&local_118)), 0);
    sub_141596de0(a1, ((struct s_140088f00_0 *)(local_230)), 0, 0x2000100000000, ((uint64_t)(local_e8)), ((uint64_t)(local_1a8)), 0);
    return;
}

void sub_142537840(struct s_142537840_0 *a1)
{
    uint8_t local_30[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_24();
    sub_14505b690(((struct class_1465eac40 *)(local_30)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    if ((uint8_t)sub_140005970(((uint64_t)local_30 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_30[8] + 76)) != 0) {
        a1->f0x29_8 = a1->f0x29_8 | 1;
        sub_142535820(a1, 0);
    }
    return;
}

void sub_142537890(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142537890_32 *v2;
    void *v6, *v7;
    struct s_142537890_33 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            v8 = (struct s_142537890_33 *)sub_145050850(*(uint32_u *)(((char *)(v7)) + 1876), ((void *)(*(uint64_u *)(((char *)(v7)) + 1880))), 0xf8c4fcf4);
            if (v8 != NULL) {
                v8->f0x28_8 = v8->f0x28_8 & 0xfb;
            }
        }
    }
    return;
}

void sub_142537910(struct s_142537910_0 *a1, uint64_t a2, struct class_1462e6510 *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_142537910_32 *v2;
    void *v6, *v7;
    struct s_1425379c0_0 *v8;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        if (a3 == NULL) {
            return;
        }
        class_14633e180__vf79_off1(a3); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        if (a3 == NULL) {
            return;
        }
        class_14633e180__vf79_off1(a3); return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            v8 = (struct s_1425379c0_0 *)sub_145050850(*(uint32_u *)(((char *)(v7)) + 1876), ((void *)(*(uint64_u *)(((char *)(v7)) + 1880))), 0xf8c4fcf4);
            if (v8 != NULL) {
                sub_1425379c0(v8, ((struct s_1400016d0_33 *)(a3)), a1->f0x4_8); return;
            }
        }
    }
    if (a3 == NULL) {
        return;
    }
    class_14633e180__vf79_off1(a3); return;
}

void sub_1425379c0(struct s_1425379c0_0 *a1, struct s_1425379c0_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v8, v15, v17, v18;
    struct class_1462e6510 *v2;
    struct s_1425379c0_32 *v3;
    void *v6, *v19;
    struct s_1425379c0_33 *v7;
    struct s_1425379c0_34 *v9;
    uint128_t v10;
    struct s_1425379c0_35 *v11;
    struct s_1425379c0_36 *v12;
    struct s_1413b7360_1 *v13;
    struct s_1413b7360_0 *v14;
    struct s_1425379c0_37 *v16;

    a1->f0x28_8 = a1->f0x28_8 & 0x7b;
    v1 = a1->f0x48_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = NULL;
            } else {
                v2 = ((struct class_1462e6510 *)(((char *)(v6)) + v4 * v3->f0x8_32));
                class_14633e180__vf79_off1(v2);
            }
        }
    }
    if (a2 == NULL) {
        a1->f0x48_32 = 0x1ffff;
        return;
    }
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    a1->f0x48_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    if ((a1->f0x28_8 & 2) != 0) {
        if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)a2) == 0) {
            sub_1406e2d90(a2, 0);
        }
        if ((a1->f0x70_64 | a1->f0x60_64) != 0) {
            ((fn_t)a1->f0x78_64)(((char *)((void *)a1)) + 96, a1, a2, v2);
        }
        a2->f0x88_16 = 150;
        v9 = (struct s_1425379c0_34 *)sub_144e98ba0(a2->f0x9c_32);
        if (v9 != NULL) {
            v9->f0xe8_8 = v9->f0xe8_8 | 2;
            if (a1->f0x30_32 == 0) {
                if ((uint8_t)sub_142536c20(1) != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_142536c40)(1,   &v10);
                    v9->f0x4c_32 = ~insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v10))), 0, 32);
                }
            }
        }
        v11 = (struct s_1425379c0_35 *)a2->f0x38_64;
        if (v11 != NULL && (v11->f0x19_8 & 0x10) == 0) {
            v11->f0x100_64 = 0;
        }
        v12 = (struct s_1425379c0_36 *)sub_142525be0(((struct s_140500080_32 *)(a1->f0x20_64)));
        if (v12 != NULL) {
            v13 = (struct s_1413b7360_1 *)sub_144de6230(v12->f0x9c_32);
            if (v13 != NULL) {
                v14 = (struct s_1413b7360_0 *)sub_144dd11e0(a2->f0x9c_32);
                if (v14 != NULL) {
                    sub_1413b7360(v14, v13, 0, 0xf8c4fcf4);
                }
            }
        }
        v15 = a1->f0x50_32;
        if (v15 != 0x1ffff) {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) == 0 && (v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                v19 = (void *)v16->f0x0_64;
                if (v19 != NULL) {
                    class_14633e180__vf79_off1((struct class_1462e6510 *)((uint64_t)v19 + v17 * v16->f0x8_32));
                    a1->f0x50_32 = 0x1ffff;
                }
            }
        }
        if (a3 != 0) {
            sub_142537be0(a1);
        }
        sub_142536c60(a1); return;
    }
    class_14633e180__vf79_off1((struct class_1462e6510 *)a2);
    a1->f0x48_32 = 0x1ffff;
    return;
}

void sub_142537be0(struct s_142537be0_0 *a1)
{
    uint64_t v1;
    struct s_142535dc0_0 *v2;
    uint32_t v3, v5, v6, v13, v14, v15;
    struct s_142537be0_32 *v4;
    void *v7, *v8;
    uint128_t v9, v10;
    v256_t v11;
    struct s_142537be0_33 *v12;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[64];
    uint8_t local_50[32];
    uint8_t local_30[32];

    if ((a1->f0x28_8 & 0x10) != 0) {
        return;
    }
    v1 = a1->f0x40_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142535dc0_0 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    v3 = a1->f0x50_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
                v9 = *(uint128_t *)(((char *)(v8)) + 112);
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v11 = *(v256_u *)(((char *)(v8)) + 64);
                *(v256_u *)&local_98[16] = *(v256_u *)(((char *)(v8)) + 80);
                *(v256_u *)local_98 = v11;
                *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
                goto L_b10;
            }
        }
    }
    if ((uint8_t)sub_142535dc0(v2, local_98) == 0) {
        return;
    }
    v1 = a1->f0x40_64;
L_b10:
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
    v13 = (uint32_t)(((uint64_t)v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000;
    *(ptr_u *)local_30 = &local_a0;
    v15 = v14 | v13;
    local_a0 = v15;
    local_9c = v15;
    *(ptr_u *)&local_30[8] = (void *)sub_142537d90;
    *(ptr_u *)local_50 = &local_9c;
    *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(ptr_u *)&local_50[8] = (void *)sub_142537e10;
    *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1425369c0(v1, local_98, local_50, local_30);
    return;
}

void sub_142537d90(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142537d90_32 *v2;
    void *v6, *v7;
    struct s_142537d90_33 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            v8 = (struct s_142537d90_33 *)sub_145050850(*(uint32_u *)(((char *)(v7)) + 1876), ((void *)(*(uint64_u *)(((char *)(v7)) + 1880))), 0xf8c4fcf4);
            if (v8 != NULL) {
                v8->f0x28_8 = v8->f0x28_8 & 0xef;
            }
        }
    }
    return;
}

void sub_142537e10(void *a1, uint64_t a2, struct class_1462e6510 *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_142537e10_32 *v2;
    void *v6, *v7;
    struct s_142537eb0_0 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        if (a3 == NULL) {
            return;
        }
        class_14633e180__vf79_off1(a3); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        if (a3 == NULL) {
            return;
        }
        class_14633e180__vf79_off1(a3); return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            v8 = (struct s_142537eb0_0 *)sub_145050850(*(uint32_u *)(((char *)(v7)) + 1876), ((void *)(*(uint64_u *)(((char *)(v7)) + 1880))), 0xf8c4fcf4);
            if (v8 != NULL) {
                sub_142537eb0(v8, a3); return;
            }
        }
    }
    if (a3 == NULL) {
        return;
    }
    class_14633e180__vf79_off1(a3); return;
}

void sub_142537eb0(struct s_142537eb0_0 *a1, struct class_1462e6510 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v11, v12, v15;
    struct class_1462e6510 *v2;
    struct s_142537eb0_32 *v3;
    void *v6, *v13, *v14;
    struct s_142537eb0_33 *v7;
    struct s_142537eb0_34 *v10;
    uint8_t local_88[107];

    a1->f0x28_8 = a1->f0x28_8 & 0xef;
    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = NULL;
            } else {
                v2 = ((struct class_1462e6510 *)(((char *)(v6)) + v4 * v3->f0x8_32));
                class_14633e180__vf79_off1(v2);
            }
        }
    }
    if (a2 == NULL) {
        a1->f0x50_32 = 0x1ffff;
        return;
    }
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    a1->f0x50_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    if ((a1->f0x28_8 & 2) != 0) {
        if ((a1->f0x70_64 | a1->f0x60_64) != 0) {
            ((fn_t)a1->f0x78_64)(((char *)((void *)a1)) + 96, a1, a2, v2);
        }
        v9 = a1->f0x48_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = ((char *)(v13)) + v11 * v10->f0x8_32;
                        ((struct class_1462e6510 *)(a2))->class_14633e180__vf41_off1(1, 0, 6);
                        if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v14) == 0) {
                            v15 = 0xffffffff;
                        } else if ((uint8_t)VCALL(v14, 81)(v14)   == 0) {
                            v15 = 0xffffffff;
                        } else {
                            sub_14006e840(((struct class_146699e40 *)(VCALL(v14, 21)(v14))), ((struct s_14002cac0_1 *)(local_88)), 0xf771a57c);
                            if (*(uint8_t *)local_88 == 0) {
                                v15 = 0xffffffff;
                            } else {
                                v15 = *(uint32_u *)&local_88[4];
                            }
                        }
                        *(uint8_t *)&local_88[106] = 0;
                        *(ptr_u *)local_88 = v14;
                        *(uint64_u *)&local_88[8] = 0xffffffff00000000;
                        *(uint128_t *)&local_88[32] = 0;
                        *(uint64_u *)&local_88[48] = 0;
                        *(uint64_u *)&local_88[56] = 0x3f80000000000000;
                        *(uint128_t *)&local_88[64] = 0;
                        *(uint64_u *)&local_88[80] = 0;
                        *(uint64_u *)&local_88[88] = 0x3f80000000000000;
                        *(uint16_u *)&local_88[104] = 0;
                        *(uint32_u *)&local_88[20] = 0xffffffff;
                        *(uint32_u *)&local_88[16] = v15;
                        *(uint64_u *)&local_88[96] = 1024;
                        sub_1412854e0(((uint64_t)(a2)), local_88);
                        return;
                    }
                }
            }
        }
    }
    class_14633e180__vf79_off1(a2);
    a1->f0x50_32 = 0x1ffff;
    return;
}

void sub_1425380b0(struct s_1425380b0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t local_28;

    if (a2 == 0) {
        v1 = a2;
    } else {
        if (a2 != 1) {
            a1->f0x30_32 = a2;
            return;
        }
        sub_142533ed0(*(uint64_u *)(a1->f0x10_64 + 16), &local_28);
        v1 = a3;
        a3 = local_28;
    }
    sub_142533f10(a1, a3);
    a1->f0x40_64 = v1;
    a1->f0x30_32 = a2;
    return;
}

void sub_142538110(struct s_142538110_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v11, v13, v14, v16, v18, v19;
    struct s_142538110_32 *v2;
    void *v5, *v10, *v15, *v20;
    struct s_142538110_33 *v7;
    struct s_142538110_34 *v12;
    struct s_142538110_35 *v17;

    v1 = a1->f0x4c_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    class_14633e180__vf79_off1((struct class_1462e6510 *)((uint64_t)v5 + v3 * v2->f0x8_32));
                    a1->f0x4c_32 = 0x1ffff;
                }
            }
        }
    }
    v6 = a1->f0x48_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0) {
            if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                v10 = (void *)v7->f0x0_64;
                if (v10 != NULL) {
                    class_14633e180__vf79_off1((struct class_1462e6510 *)((uint64_t)v10 + v8 * v7->f0x8_32));
                    a1->f0x48_32 = 0x1ffff;
                }
            }
        }
    }
    v11 = a1->f0x50_32;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0) {
            if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    class_14633e180__vf79_off1((struct class_1462e6510 *)((uint64_t)v15 + v13 * v12->f0x8_32));
                    a1->f0x50_32 = 0x1ffff;
                }
            }
        }
    }
    v16 = a1->f0x58_32;
    if (v16 == 0x1ffff) {
        sub_142534310(a1); return;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) == 0) {
        if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
            v20 = (void *)v17->f0x0_64;
            if (v20 != NULL) {
                sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v20)) + v18 * v17->f0x8_32)));
                a1->f0x58_32 = 0x1ffff;
            }
        }
    }
    sub_142534310(a1); return;
}

void class_1461fb550::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1461fb550_vtbl *)((void *)&g_1461fb550));
    sub_142536310(this);
    sub_1425344c0(this);
    v1 = (struct s_1450cb0e0_0 *)this->f0x88_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 136);
    }
    this->f0x88_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
