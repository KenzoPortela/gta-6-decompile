#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572e080.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14003c490.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14006a130.h"
#include "unsorted/140086830.h"
#include "unsorted/14036a600.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8350.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1406e17b0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1410bf100.h"
#include "unsorted/1410bf320.h"
#include "unsorted/1410bf590.h"
#include "unsorted/1410bf650.h"
#include "unsorted/1410bf760.h"
#include "unsorted/1410bf9e0.h"
#include "unsorted/1410bfb00.h"
#include "unsorted/1410bfc30.h"
#include "unsorted/1410bfc90.h"
#include "unsorted/1410bfcd0.h"
#include "unsorted/1410c0090.h"
#include "unsorted/1410c05c0.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/1412eab00.h"
#include "unsorted/14132ff90.h"
#include "unsorted/14134c740.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/141472770.h"
#include "unsorted/14157ade0.h"
#include "unsorted/14159f6d0.h"
#include "unsorted/1415a1570.h"
#include "unsorted/1416a4a50.h"
#include "unsorted/1417753e0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/1418175e0.h"
#include "unsorted/141d458a0.h"
#include "unsorted/142d46840.h"
#include "unsorted/142de8980.h"
#include "unsorted/142f828a0.h"
#include "unsorted/14302d060.h"
#include "unsorted/1433284e0.h"
#include "unsorted/1445567e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/14546d520.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14587aab0.h"
#include "unsorted/14595edb0.h"
#include "unsorted/145b96970.h"
#include "unsorted/145d240d0.h"

void sub_14572e080(struct class_1463b0070 *a1)
{
    struct s_14572e080_32 *v1;
    bool v2, v10, v11;
    uint64_t v3, v12, v14, v15;
    struct s_14572e080_35 *v4;
    struct s_14572e080_36 *v5;
    struct s_14572e080_33 *v6;
    uint8_t v7, v9, v16;
    struct s_14572e080_34 *v8;
    uint32_t v13;
    struct s_14572e080_37 *v17;
    uint64_t local_50;
    uint64_t local_48;

    if ((a1->f0x153_8 & 0x20) != 0) {
        return;
    }
    v1 = (struct s_14572e080_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint8_t)sub_14134cb70(v1) != 0) {
            VCALL(v1, 117)(v1);
            v3 = a1->f0x158_64;
            v4 = (struct s_14572e080_35 *)sub_141778f20(v3, a1->f0x3a4_32);
            if (v4 != NULL && (v4->f0x103_8 & 0x20) != 0) {
                a1->f0x158_64 = v3 | 0x10000000;
                v5 = (struct s_14572e080_36 *)a1->f0x5b8_64;
                if (v5 != NULL && (v5->f0xd0_32 & 0x7ff) == 13) {
                    v5->f0x15b_8 = v5->f0x15b_8 | 0x10;
                }
            }
            sub_14572e450(a1, 1);
            sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_48, &local_50);
            v6 = (struct s_14572e080_33 *)local_48;
            v7 = 1;
            goto L_b7;
        }
    }
    sub_14572e450(a1, 0);
    sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_48, &local_50);
    v6 = (struct s_14572e080_33 *)local_48;
    if (v6 == NULL || (int8_t)v6->f0x104_8 >= 0) {
        sub_1410bf320(a1);
        sub_14572e9d0(a1);
    }
    v7 = 0;
L_b7:
    v8 = (struct s_14572e080_34 *)local_50;
    v9 = (uint8_t)sub_141472770(((struct s_1401329f0_0 *)(v6)), v8) ^ 1;
    sub_1410c05c0(a1, ((struct s_1410c05c0_1 *)(v8)), v9);
    sub_1410bf650(a1);
    sub_1410c0090(a1, 0, v7, 0);
    v10 = v8 == NULL;
    if (!v10 && (v8->f0x14c_8 & 8) != 0) {
        sub_14587aab0(a1);
    }
    v11 = v7 != 0;
    if (!v11) {
        sub_1410bf760(a1, 0, 1, 1);
        sub_14572e370(a1->f0x158_64, a1->f0x3a4_32, 0);
        if (!v2) {
            VCALL(v1, 116)(v1);
        }
        v12 = a1->f0x158_64;
        v13 = a1->f0x3a4_32;
        v14 = sub_1412eb2d0(v12, v13);
        sub_1410bfcd0(a1, ((struct s_140101200_32 *)(sub_1415a2710(((struct s_140852bc0_43 *)(sub_141778eb0(v12, v13))), (uint8_t)v14))), 0);
        sub_1410bf590(a1, 0);
    }
    v15 = a1->f0x150_64;
    if ((~(uint32_t)v15 & 0x20002000) != 0) {
        v15 = v15 | 0x20002000;
        a1->f0x150_64 = v15;
    }
    if (((v6 == NULL) | v7) != 0 || (v6->f0x104_8 & 4) == 0) {
        if (v10) goto L_b21;
        v16 = (v8->f0x147_8 & 8) >> 3;
    } else {
        v16 = 1;
    }
    if (!v2 && v16 != 0) {
        sub_142f84430(v1, 0, 0);
    }
L_b21:
    if (!v11) {
        sub_1410bfb00(((struct s_1404f4ef0_43 *)(a1)), 1);
        sub_14572eb60(a1);
    }
    sub_1410bf9e0(a1);
    sub_14572e3b0(a1);
    if (v10) {
        return;
    }
    if ((uint8_t)sub_14177ebe0(((struct s_1404f4ef0_43 *)(a1)), 0) == 0) {
        return;
    }
    v17 = (struct s_14572e080_37 *)v8->f0x2d0_64;
    if (v17 != NULL && (int8_t)v17->f0x14_8 < 0) {
        sub_145d240d0(a1);
    }
    sub_142f88340(a1);
    return;
}

void sub_14572e370(uint8_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14572e370_32 *v1;

    v1 = (struct s_14572e370_32 *)sub_141778ed0(a1, a2);
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 6)(v1)   != 2) {
            sub_14595edb0(((struct class_1463b57f0 *)(v1)), a3); return;
        }
    }
    return;
}

void sub_14572e3b0(struct class_1463b0070 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_14572e3b0_32 *v3;

    v1 = a1->f0x158_64;
    if ((v1 >> 33) & 1) {
        return;
    }
    if ((a1->f0x138_8 & 8) == 0) {
        return;
    }
    v2 = a1->f0x3a4_32;
    v3 = (struct s_14572e3b0_32 *)sub_141778eb0(v1, v2);
    if (v3 != NULL && v3->f0x2c0_32 == 1) {
        v4 = sub_141779470(v1, v2);
        if ((uint8_t)sub_14159fa00((uint32_t)v4) != 0) {
            if (v3->f0x2c4_32 != 0) {
                a1->f0x158_64 = v1 | 0x200000000;
                sub_143328520(v3->f0x2c4_32, 1); return;
            }
        }
    }
    return;
}

void sub_14572e450(struct class_1463b0070 *a1, uint8_t a2)
{
    struct s_14572e450_32 *v1;
    bool v2;
    uint32_t v3, v5;
    struct s_14572e450_33 *v4;
    struct s_142f888d0_0 *v6;
    struct s_144fa4cb0_1 *v7;
    struct s_14572e450_34 *v8;
    struct s_142f888d0_0 *v9;
    struct s_144fa4cb0_1 *v10;
    struct s_14572e450_35 *v11;
    struct s_142f888d0_0 *v12;
    uint8_t v13;

    v1 = (struct s_14572e450_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0x668_32 = v3;
    sub_1417753e0(((struct s_1410bfc90_0 *)(((char *)((void *)a1)) + 1608)));
    v6 = (struct s_142f888d0_0 *)a1->f0x6b8_64;
    if (v6 != NULL) {
        sub_142f888d0(v6, v1);
    }
    if (a2 != 0) {
        return;
    }
    v7 = (struct s_144fa4cb0_1 *)a1->f0x10_64;
    if (v7 != NULL) {
        v8 = (struct s_14572e450_34 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v7, 0);
        if (v8 != NULL) {
            v9 = (struct s_142f888d0_0 *)v8->f0x90_64;
            if (v9 != NULL) {
                sub_142f888d0(v9, v1);
            }
        }
    }
    if ((a1->f0x138_8 & 8) != 0) {
        if ((uint8_t)sub_1410bfc30(((struct s_1404f4ef0_43 *)(a1))) == 0) {
            v10 = (struct s_144fa4cb0_1 *)sub_1416a4a50(a1);
            if (v10 != NULL) {
                v11 = (struct s_14572e450_35 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v10, 0);
                if (v11 != NULL) {
                    v12 = (struct s_142f888d0_0 *)v11->f0x90_64;
                    if (v12 != NULL) {
                        sub_142f888d0(v12, v1);
                    }
                }
            }
        }
    }
    if (!v2) {
        VCALL(v1, 103)(v1);
        VCALL(v1, 104)(v1);
        v13 = (uint8_t)sub_1410bfc30(((struct s_1404f4ef0_43 *)(a1))) ^ 1;
        sub_14572e6d0(v1, v13); return;
    }
    return;
}

void class_1463b57f0::vf103()
{
    struct s_14572e5c0_33 *v1;
    struct s_14572e5c0_34 *v2;
    struct s_14132ff90_0 *v3;
    uint32_t v4;
    uint8_t v5;
    uint16_t v6;
    uint8_t local_44[17];
    uint8_t local_30[17];

    v1 = (struct s_14572e5c0_33 *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_14572e5c0_34 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if (v2 == NULL || v2->f0x30_8 != 4) {
        return;
    }
    v3 = (struct s_14132ff90_0 *)sub_1450da490(v2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_14132ff90(v3) != 0) {
            return;
        }
    }
    sub_141d458a0(((struct s_14145ef90_0 *)(local_44)), v1, v2);
    *(uint8_t *)&local_44[15] = 1;
    v4 = *(uint32_u *)&local_44[8];
    *(uint64_u *)local_30 = *(uint64_u *)local_44;
    *(uint32_u *)&local_30[8] = v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_30[12] = *(uint8_t *)&local_44[12];
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_30[12] = *(uint8_t *)&local_44[12];
    }
    v6 = *(uint16_u *)&local_44[14];
    *(uint8_t *)&local_30[13] = *(uint8_t *)&local_44[13];
    *(uint16_u *)&local_30[14] = v6;
    *(uint8_t *)&local_30[16] = *(uint8_t *)&local_44[16];
    sub_1418175e0(((struct s_1418175e0_0 *)(local_30)));
    return;
}

uint64_t sub_14572e6d0(struct s_14572e6d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11;
    struct s_14572e6d0_32 *v3;
    uint64_t v5, v8, v14;
    struct s_14572e6d0_34 *v9;
    void *v12, *v13;

    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & (a2 ^ 1)) == 0) {
        v2 = v1 & 1;
        v3 = (struct s_14572e6d0_32 *)sub_14134d000(a1);
        if (v3 != NULL) {
            v3 = (struct s_14572e6d0_32 *)sub_140a0aa60(v3->f0x9c_32);
            if (v3 != NULL) {
                v3 = (struct s_14572e6d0_32 *)sub_1410bfc90(((struct s_1410bfc90_0 *)(((char *)((void *)v3)) + 864)), a1);
                v2 = a1->f0x10_32 & 1;
            }
        }
        if (v2 == 0) {
            return (uint64_t)v3;
        }
    }
    v3 = (struct s_14572e6d0_32 *)VCALL(a1, 10)(a1);
    if (v3 != NULL) {
        v3 = (struct s_14572e6d0_32 *)sub_140a0aa60(v3->f0x9c_32);
        if (v3 != NULL) {
            v3 = (struct s_14572e6d0_32 *)sub_1410bfc90(((struct s_1410bfc90_0 *)(((char *)((void *)v3)) + 864)), a1);
        }
    }
    v4 = a1->f0x230c_32;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = 0;
    v6 = v4;
    for (;;) {
        v7 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 8976);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 != NULL) {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
                        if ((uint8_t)sub_142f88940(((void *)(a1->f0x2410_64)), a1->f0x2418_32, ((struct s_1400016d0_33 *)(v13))) == 0) {
                            v14 = ((uint64_t)(sub_140a0aa60(*(uint32_u *)(((char *)(v13)) + 156))));
                            if (v14 != 0) {
                                sub_1410bfc90(((struct s_1410bfc90_0 *)(v14 + 864)), a1);
                                v6 = a1->f0x230c_32;
                            }
                        }
                    }
                }
            }
        }
        v5 = v5 + 1;
        v3 = (struct s_14572e6d0_32 *)(uint64_t)v6;
        if (v5 >= (uint64_t)v3) {
            return (uint64_t)v3;
        }
    }
}

void class_1463b57f0::vf104()
{
    struct s_14572e840_32 *v1;
    struct s_14572e840_33 *v2;
    struct s_14572e840_36 *v3;
    struct s_1412eaae0_0 *v4;
    uint64_t v5, v6;
    struct s_14572e840_34 *v7;
    struct s_14572e840_35 *v8;
    void *v9;
    bool v10;
    uint8_t local_48[16];

    v1 = (struct s_14572e840_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_14572e840_33 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 3) {
        v3 = (struct s_14572e840_36 *)sub_14546d520(v2);
        if (v3 == NULL || (v3->f0xc6_8 & 8) == 0) {
            sub_142d4d670(v1, v2);
        } else {
            sub_142d4d4b0(v1, v2->f0x9c_32);
        }
    } else {
        sub_142d4ea60(v1, v2);
    }
    if ((this->f0x1c_8 & 0x20) != 0) {
        return;
    }
    if (v2->f0x30_8 != 4) {
        return;
    }
    v4 = (struct s_1412eaae0_0 *)this->f0x80_64;
    if ((uint8_t)sub_14134d040(v4) != 0) {
        if ((uint64_t)v2 == sub_14134d000(this)) {
            return;
        }
    }
    if (sub_144fa4a90(v2->f0x9c_32) == 0) {
        v5 = 0xffffffff00000000;
        v6 = 0x3adb3357;
    } else {
        v7 = (struct s_14572e840_34 *)sub_1412eaae0(v4);
        if (v7 == NULL) {
            v5 = 0xffffffff00000000;
            v6 = 0x3adb3357;
        } else {
            v8 = (struct s_14572e840_35 *)sub_1404e2c40(v7->f0x2c0_32);
            if (v8 == NULL || v8->f0x30_8 != 4) {
                v5 = 0xffffffff00000000;
                v6 = 0x3adb3357;
            } else {
                sub_14157ade0(((struct s_1400b8f40_32 *)(local_48)), v8);
                v9 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(local_48)));
                if (v9 == NULL) {
                    v5 = 0xffffffff00000000;
                    v6 = 0x3adb3357;
                } else {
                    v10 = (uint8_t)VCALL(v9, 0)(v9, 2)   != 0;
                    v5 = v10 ? (uint64_t)0x3f80000000000000 : 0xffffffff00000000;
                    v6 = v10 ? (uint64_t)0xe8a47225 : 0x3adb3357;
                }
            }
        }
    }
    sub_145b96970(((struct class_1462e68f0 *)(v1)), ((struct class_1462e68f0 *)(v2)), 2, v5 | v6, 0);
    this->f0x18_64 = this->f0x18_64 | 0x2000000000;
    return;
}

void sub_14572e9d0(struct class_1463b0070 *a1)
{
    struct class_1463b6688 *v1;
    struct s_14572e9d0_32 *v2;
    struct s_14572e9d0_33 *v3;
    bool v4;
    uint64_t v5, v6, v9, v10;
    void *v7;
    uint32_t v8;

    v1 = (struct class_1463b6688 *)a1->f0x710_64;
    if (v1 == NULL || (int8_t)a1->f0x151_8 > -1) {
        return;
    }
    v2 = (struct s_14572e9d0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 3) {
        return;
    }
    v1->f0x10c_8 = v1->f0x10c_8 | 0x80;
    v3 = (struct s_14572e9d0_33 *)sub_1416a4a50(a1);
    v4 = v3 == NULL;
    if (!v4) {
        if ((uint8_t)sub_144fa4c80(v3, 32) != 0 && (v1->f0x10c_8 & 0x10) != 0) {
            return;
        }
        if ((a1->f0x154_8 & 1) != 0) {
            if ((uint8_t)sub_144fa4c80(v3, 49) != 0) {
                v5 = a1->f0x150_64;
                if ((int16_t)v5 > -1) {
                    return;
                }
                v6 = v5 & 0xffffffffffff7fff;
                a1->f0x150_64 = v6;
                return;
            }
        }
    }
    v7 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v7 == NULL) {
        v8 = 0;
        v9 = 0;
    } else {
        v8 = (uint32_t)VCALL(v7, 6)(v7);
        v9 = sub_14134d000(v7);
    }
    sub_142f85250(v2, v3, ((struct s_1400016d0_33 *)(v1)), v8, v9);
    sub_14302d060(((struct s_1400016d0_33 *)(v1)), v2, v3, 0, 0);
    sub_142f852e0(v2, v3);
    if (!v4 && (a1->f0x158_64 & 0x20000000000) != 0 && v3->f0x30_8 == 3) {
        sub_142debc90(v3, v2, 1);
        a1->f0x15d_8 = a1->f0x15d_8 & 0xfd;
    }
    v1->f0x1cc_8 = v1->f0x1cc_8 | 1;
    v10 = a1->f0x150_64;
    if (((uint32_t)v10 & 0x28000) != 0x20000) {
        v6 = (~(uint32_t)v10 & 0x20000) | (v10 & 0xffffffffffff7fff);
        a1->f0x150_64 = v6;
    }
    return;
}

void sub_14572eb60(struct class_1463b0070 *a1)
{
    uint64_t v1, v12;
    uint32_t v2, v6;
    struct s_1417785e0_1 *v3;
    struct s_14572eb60_32 *v4;
    struct s_14572eb60_33 *v5;
    void *v7;
    uint128_t v8, v11, v13, v14, v17;
    v256_t v9, v10, v15, v16, v18;

    v1 = a1->f0x158_64;
    if ((v1 >> 34) & 1) {
        return;
    }
    if ((a1->f0x138_8 & 8) == 0) {
        return;
    }
    a1->f0x158_64 = v1 | 0x400000000;
    v2 = a1->f0x3a4_32;
    v3 = (struct s_1417785e0_1 *)sub_141778eb0((uint8_t)v1, v2);
    if ((uint32_t)sub_1417785e0(((struct s_1403c5e10_32 *)(sub_141778f20((uint8_t)v1, v2))), v3) != 9) {
        return;
    }
    v4 = (struct s_14572eb60_32 *)sub_1416a4a50(a1);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x30_8 != 2) {
        return;
    }
    v5 = (struct s_14572eb60_33 *)sub_144e4f2e0(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    sub_1445567e0(v5);
    v6 = v5->f0x114_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x118_64;
    v8 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v9 = zext256_64((uint64_t)v6 - 1);
    v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
    v11 = u128(0x1, 0x0);
    v12 = 0;
    v13 = u128(0x3, 0x2);
    do {
        v14 = v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v14 & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(((char *)(v7)) + v12) + 81) = 1;
        }
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v8) >> 32) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(((char *)(v7)) + v12 + 8) + 81) = 1;
        }
        v15 = concat256_128(v13, v11);
        v16 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v8) >> 64) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(((char *)(v7)) + v12 + 16) + 81) = 1;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v8) >> 96) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(((char *)(v7)) + v12 + 24) + 81) = 1;
        }
        v18 = v_add64x4(v15, v256(0x4, 0x4, 0x4, 0x4));
        v12 = v12 + 32;
        v11 = trunc128_256(v18);
        v13 = extract128_256(v18, 128);
    } while (((uint64_t)v6 + 3) >> 2 << 5 != v12);
    return;
}
