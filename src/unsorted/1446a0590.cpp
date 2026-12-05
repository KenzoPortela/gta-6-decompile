#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446a0590.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005feb0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14013d760.h"
#include "unsorted/14013d990.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14030c090.h"
#include "unsorted/1403b3c50.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140438fa0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404ed5b0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1405d1950.h"
#include "unsorted/1406f0740.h"
#include "unsorted/14079c080.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140876f40.h"
#include "unsorted/140901c60.h"
#include "unsorted/140955bc0.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/140a21470.h"
#include "unsorted/140cfe950.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/140faa810.h"
#include "unsorted/140fe6160.h"
#include "unsorted/14101e810.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/1411ffb00.h"
#include "unsorted/1414ed020.h"
#include "unsorted/141795430.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/141de4d80.h"
#include "unsorted/14469e450.h"
#include "unsorted/144ae1100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f47310.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/145024b40.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1451c86b0.h"
#include "unsorted/1451c86c0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/145211700.h"
#include "unsorted/14526f770.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452da260.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145307e30.h"
#include "unsorted/1453110b0.h"
#include "unsorted/145311e70.h"
#include "unsorted/145311f50.h"
#include "unsorted/1454347c0.h"
#include "unsorted/145451dc0.h"
#include "unsorted/145491cc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14572a310.h"

void class_146661580::vf1(uint64_t a2, struct s_1400016d0_33 *a3)
{
    sub_140d00420(((struct class_146661070 *)(this)), __noarg, a3);
    sub_1446a23b0(this, a3); return;
}

void class_146661580::vf2(struct s_1446a05c0_1 *a2)
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf2(((struct class_14638e010 *)(a2)));
    a2->f0x2a21_8 = 1;
    this->f0x6b0_32 = *(uint32_u *)&g_149e405fc;
    this->f0x6b4_32 = 2;
    sub_1446a2790(this, a2); return;
}

void class_146661580::vf3(uint64_t a2, struct s_1400016d0_33 *a3)
{
    sub_140cfe950(this);
    sub_1446a23b0(this, a3); return;
}

void class_146661580::vf4(uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    struct s_1446a0630_32 *v2;
    uint64_t v3;

    sub_140a21bd0(this);
    v1 = this->f0x698_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1446a0630_32 *)this->f0x690_64;
    v3 = (uint32_t)v1 << 5;
    while (v2->f0x8_64 != a3) {
        if (v3 == 32) {
            return;
        }
        v2 = ((struct s_1446a0630_32 *)(((char *)((void *)v2)) + 32));
        v3 = v3 - 32;
    }
    sub_1446a2310(((struct s_140040120_33 *)(((char *)((void *)this)) + 1680)), ((struct s_14014ede0_33 *)(v2))); return;
}

void class_146661580::vf5(uint64_t a2, struct s_140001440_32 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_1446a0690_32 *v4;

    sub_140a23290(__noarg, __noarg, a3);
    v1 = this->f0x698_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x690_64;
        v3 = (uint32_t)v1 << 5;
        for (;;) {
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v2)) + 8)));
            if ((void *)v4 == a3) break;
            if (v3 == 32) goto L_b7;
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 32;
        }
        v5 = sub_14526f780(v4->f0x9c_32);
        if (v5 != 0) {
            sub_140876f40(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v5))))), ((char *)(v2)) + 24, 0);
        }
    }
L_b7:
    v6 = sub_144e6ea40(a3->f0x9c_32);
    if (v6 == 0) {
        return;
    }
    sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0x29dbfab9); return;
}

void class_146661580::vf6(struct s_1418a4180_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1446a0730_32 *v2;
    void *v5;
    struct s_1446a0730_33 *v6;

    if (a2->f0x1c98_32 != 0) {
        v1 = a2->f0x14d8_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_1446a0730_33 *)sub_140955bc0(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
                    if (v6 != NULL && v6->f0x2b58_32 == 1) {
                        v6->f0xb242_8 = v6->f0xb242_8 & 0xbf;
                    }
                }
            }
        }
    }
    sub_1418a4180(this, a2);
    a2->f0x2a21_8 = 0;
    return;
}

void class_146661580::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    void *v1, *v2, *v9;
    uint32_t v3, v5, v7, v8, v11;
    struct s_1446a07d0_34 *v4;
    struct s_1446a07d0_32 *v6;
    struct s_1446a07d0_33 *v10;
    uint8_t local_5c[4];
    uint8_t local_58[16];

    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
    sub_1446a11f0(this, a2);
    v1 = ((char *)((void *)this)) + 32;
    sub_1453085b0(((struct s_14012eab0_0 *)(v1)), a3);
    if (this->f0x28_32 == 0) {
        v2 = ((char *)((void *)a2)) + 7600;
        v3 = 0;
        for (;;) {
            if ((int32_t)v3 >= (int32_t)sub_145211700(((struct class_1466d26b0 *)(v2)))) break;
            v4 = (struct s_1446a07d0_34 *)sub_1451c86c0(v2, v3);
            sub_144ae1100(v4->f0x80_32, local_5c);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_5c, *(uint16_u *)&local_5c[2]) != 0) {
                sub_1451c86b0(v4, local_58);
                sub_14572a310(((struct s_14012eab0_0 *)(v1)), *(uint32_u *)local_5c, local_58);
                break;
            }
            v3 = v3 + 1;
        }
    }
    if (a2->f0x1c98_32 != 0) {
        v5 = a2->f0x14d8_32;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = (struct s_1446a07d0_33 *)sub_140955bc0(((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32)));
                    if (v10 != NULL && v10->f0x2b58_32 == 1) {
                        v10->f0xb242_8 = v10->f0xb242_8 | 0x40;
                    }
                }
            }
        }
    }
    v11 = this->f0x6a0_32;
    if (v11 > 3) {
        return;
    }
    switch ((uint64_t)v11) {
    case 0:
        sub_1446a13a0(this, a2); return;
    case 1:
        sub_1446a1960(this, a2); return;
    case 2:
        sub_1446a19c0(this, a2); return;
    case 3:
        sub_1446a1bc0(this, a2); return;
    default:
        __unreachable();
    }
}

void class_146661580::vf9(uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_68[32];

    sub_14101ec80(a3, 0x17a29b58, 15.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xd107397c, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x37859fd5, 10.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0x993561f0, 10.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0x3ca084db, 20.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x769b543, 25.0f, 2000, 0, 1, 0, 0);
    if (this->f0x28_32 == 3) {
        *(uint32_u *)&local_68[16] = 0x1ffff;
        *(uint32_u *)&local_68[28] = 0;
        if (this->f0x3e0_32 != 0) {
            v1 = ((char *)((void *)this)) + 96;
            v2 = 0;
            do {
                *(uint128_t *)local_68 = *(uint128_t *)v1;
                *(uint64_u *)&local_68[20] = 0x540400000;
                sub_14101ec80(a3, 0x401b7ef3, 25.0f, 5000, 1, 1, ((uint64_t)(local_68)), (uint32_t)(v2 + 1000));
                v2 = v2 + 1;
                v1 = ((char *)(v1)) + 16;
            } while (v2 < this->f0x3e0_32);
        }
    }
    return;
}

void *class_146661580__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x173f7395;
    return a2;
}

void class_146661580::vf16(struct s_1400016d0_33 *a2, uint16_t a3)
{
    struct s_1446a0c70_1 *v1;
    struct s_1446a0ba0_32 *v2;
    uint64_t v3;

    v1 = (struct s_1446a0c70_1 *)sub_1446a0c50(((void *)(this->f0x690_64)), this->f0x698_16, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446a0ba0_32 *)sub_1452da260(a2);
    if (v2 == NULL) {
        return;
    }
    if ((int8_t)a3 < 0) {
        v3 = 0;
        if (v2->f0x1888_64 == 0) {
            return;
        }
        sub_1446a0c70(this, v1, v3); return;
    }
    if ((a3 >> 8) & 1) {
        v3 = 1;
        if (v2->f0x1888_64 == 0) {
            return;
        }
        sub_1446a0c70(this, v1, v3); return;
    }
    if ((a3 >> 9) & 1) {
        v3 = 2;
    } else if ((a3 >> 10) & 1) {
        v3 = 3;
    } else if ((a3 >> 11) & 1) {
        v3 = 4;
    } else {
        v3 = ((uint32_t)((a3 >> 12) & 1) - 1) | 5;
    }
    if (v2->f0x1888_64 != 0) {
        sub_1446a0c70(this, v1, v3); return;
    }
    return;
}

void *sub_1446a0c50(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint64_u *)(((char *)(a1)) + 8) == (uint64_t)a3) {
                return a1;
            }
            a1 = ((char *)(a1)) + 32;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void sub_1446a0c70(struct class_146661580 *a1, struct s_1446a0c70_1 *a2, uint32_t a3)
{
    struct s_1446a0c70_32 *v1, *v11, *v15;
    uint32_t v2, v5, v9;
    uint64_t v3, v13, v16, v17;
    bool v4;
    struct s_1446a0c70_33 *v6;
    struct s_140876f40_0 *v7;
    void *v8;
    int64_t v10;
    struct s_1446a0c70_34 *v12;
    struct s_140264ac0_0 *v14;
    uint32_t local_48;
    uint8_t local_39;

    v1 = (struct s_1446a0c70_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x10_32 != a3) {
        a2->f0x14_32 = *(uint32_u *)&g_14abbef40;
    }
    a2->f0x10_32 = a3;
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    v4 = v3 == 0;
    if (v4) {
        v5 = v2;
    } else {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0x29dbfab9);
        v5 = *(uint32_u *)(a2->f0x8_64 + 156);
    }
    v6 = (struct s_1446a0c70_33 *)sub_14526f780(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_140876f40_0 *)sub_145451dc0(v6);
    v8 = ((char *)((void *)a2)) + 24;
    sub_140876f40(v7, v8, 0);
    v6->f0x1520_8 = v6->f0x1520_8 & 0xfe;
    v9 = a3 + 1;
    if (v9 <= 6) {
        switch ((uint64_t)v9) {
        case 0: case 5:
            sub_140d00480(((struct s_1400016d0_33 *)(a2->f0x8_64)), 51);
            local_48 = 5;
            v10 = 37;
            sub_14109b1c0(v7, v10, v8, 0, local_48);
            return;
        case 1:
            v11 = (struct s_1446a0c70_32 *)a2->f0x8_64;
            v12 = (struct s_1446a0c70_34 *)sub_1409ebe80(v11->f0x9c_32);
            if (v12 != NULL && v12->f0xfa_8 == 0) {
                sub_140d00480(v11, 48);
                v11 = (struct s_1446a0c70_32 *)a2->f0x8_64;
            }
            if ((uint8_t)sub_1446a0fb0(a1->f0x6a0_32, v11) == 0) {
                return;
            }
            local_48 = 5;
            v10 = 49;
            sub_14109b1c0(v7, v10, v8, 0, local_48);
            return;
        case 2:
            sub_140d00480(((struct s_1400016d0_33 *)(a2->f0x8_64)), 51);
            local_48 = 5;
            v10 = 40;
            sub_14109b1c0(v7, v10, v8, 0, local_48);
            return;
        case 3:
            sub_140d00480(((struct s_1400016d0_33 *)(a2->f0x8_64)), 37);
            if ((uint8_t)sub_1446a0f30(((struct s_1400016d0_33 *)(a2->f0x8_64))) != 0) {
                v13 = sub_14526f780(*(uint32_u *)(a2->f0x8_64 + 156));
                if (v13 != 0) {
                    sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v13))))), 38, v8, 2000, 21);
                }
            }
            if (v4) {
                return;
            }
            v14 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
            local_39 = 1;
            sub_140264ac0(v14, 0x29dbfab9, &local_39, 0x8000);
            return;
        case 4:
            break;
        case 6:
            sub_140d00480(((struct s_1400016d0_33 *)(a2->f0x8_64)), 51);
            local_48 = 5;
            v10 = 36;
            sub_14109b1c0(v7, v10, v8, 0, local_48);
            return;
        default:
            __unreachable();
        }
    }
    v15 = (struct s_1446a0c70_32 *)a2->f0x8_64;
    if (a1->f0x6bc_8 != 0) {
        a1->f0x6b8_32 = a1->f0x6b8_32 + 1;
        sub_140d00480(v15, 52); return;
    }
    v16 = ((uint64_t)(sub_1450ab0d0(v15->f0x9c_32)));
    if (v16 != 0) {
        v17 = sub_1412007d0(((struct class_146396d00 *)(v16 + 400)), 0x19cce48b);
        v15 = (struct s_1446a0c70_32 *)a2->f0x8_64;
        if ((uint8_t)v17 != 0) {
            if (sub_14526f780(v15->f0x9c_32) != 0) {
                sub_14109b1c0(v7, 97, v8, 5000, 5);
                a1->f0x6bc_8 = 1;
                v15 = (struct s_1446a0c70_32 *)a2->f0x8_64;
            }
        }
    }
    a1->f0x6b8_32 = a1->f0x6b8_32 + 1;
    sub_140d00480(v15, 52); return;
}

int8_t sub_1446a0f30(struct s_1446a0f30_0 *a1)
{
    struct s_1446a0f30_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t v4;
    uint128_t local_18;

    v1 = (struct s_1446a0f30_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_145491cc0(v1->f0x330_32, v1->f0x334_8);
    if (v2 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v2 + 317) & 0x20) != 0 || (*(uint8_t *)(v2 + 309) & 0x20) != 0 || (*(uint8_t *)(v2 + 160) & 0x20) != 0) {
        v3 = a1->f0x9c_32;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v4 = sub_1446a10b0(&local_18, v3);
        if (1.5f > as_f32((uint32_t)v4)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1446a0fb0(uint32_t a1, struct s_1446a0fb0_1 *a2)
{
    struct s_1446a0fb0_32 *v1;
    void *v2;
    uint64_t v3, v5;
    struct s_1446a0fb0_33 *v4;

    if ((a1 & 0xfffffffe) != 2) {
        return 0;
    }
    v1 = (struct s_1446a0fb0_32 *)sub_14526f770(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x1888_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1446a1020(v2, a2) != 0) {
            v3 = ((uint64_t)(sub_145311f50(a2->f0x9c_32)));
            if (v3 != 0) {
                v4 = (struct s_1446a0fb0_33 *)sub_145311e70(((void *)(v3)));
                v5 = sub_14079c4f0(v4->f0x10_32, v4->f0x48_32);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_1446a1020(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = 0;
    local_48 = 0;
    sub_1414ed670(((struct class_1466d26b0 *)(((char *)(a1)) + 7600)), &local_38, &local_48);
    local_68 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v1 = v_fsub32x4(local_38, local_58);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint128_t sub_1446a10b0(void *a1, uint32_t a2)
{
    uint128_t v1, v5, v6, v7, v8;
    struct s_1446a10b0_32 *v2;
    struct s_1453110b0_0 *v3;
    struct s_1405bc1e0_2 *v4;
    float v9, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_1446a10b0_32 *)sub_145311f50(a2);
    if (v2 == NULL) {
        return 0x461c4000;
    }
    v3 = (struct s_1453110b0_0 *)v2->f0xe0_64;
    if (v3 == NULL) {
        return 0x461c4000;
    }
    local_68 = v1;
    sub_144dc3790(&local_68, &local_88);
    v4 = (struct s_1405bc1e0_2 *)sub_145311e70(v2);
    if ((uint8_t)sub_1405bc1e0(v3, &local_88, v4) == 0) {
        v5 = 0x461c4000;
    } else {
        sub_144ff9ee0(v4, local_48, 0);
        local_58 = local_88;
        if ((uint8_t)sub_1454347c0(&local_78, v3, &local_58, local_48) == 0) {
            v5 = 0x461c4000;
        } else {
            v6 = v_fsub32x4(local_78, local_88);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v5 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
        }
    }
    return v5;
}

void sub_1446a11f0(struct class_146661580 *a1, void *a2)
{
    uint16_t v1, v20;
    uint32_t v2, v3, v7, v8, v9, v12;
    void *v4, *v11, *v19;
    uint64_t v5, v10, v14, v16, v18;
    struct s_1446a11f0_32 *v6;
    struct s_1446a0c70_1 *v13, *v15;
    struct s_1446a11f0_33 *v17;
    int32_t v21;

    v1 = a1->f0x698_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x690_64;
        v5 = (uint64_t)v2 << 5;
        v6 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v4)) + v5 + 8)));
        if (v6 == NULL) {
            v7 = v3 - 1;
            a1->f0x698_16 = v7;
            v8 = v7 & 0xffff;
            v9 = v2 & 0xffff;
            v10 = (v8 << 5) + (uint64_t)v4;
            v11 = ((char *)(v4)) + (v9 << 5);
            if (v9 != v8) {
                sub_144fdb1c0(((struct s_140c8d450_0 *)(v11)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v10 + 8))));
            }
            *(uint32_u *)(((char *)(v11)) + 24) = *(uint32_u *)(v10 + 24);
            *(uint64_u *)(((char *)(v11)) + 16) = *(uint64_u *)(v10 + 16);
            v2 = v2 - 1;
        } else {
            sub_140916bc0(((struct s_140916bc0_0 *)(sub_144fa1860(v6->f0x9c_32))));
            v12 = *(uint32_u *)(a1->f0x690_64 + v5 + 16);
            if (v12 + 1 < 2) {
                if ((uint8_t)sub_1446a21c0(a2, ((struct s_1400016d0_33 *)(v6))) == 0) goto continue_b23;
                v13 = (struct s_1446a0c70_1 *)(v5 + a1->f0x690_64);
                v14 = 3;
            } else {
                if (v12 == 3) {
                    if ((uint8_t)sub_1446a21c0(a2, ((struct s_1400016d0_33 *)(v6))) != 0) goto continue_b23;
                    v15 = (struct s_1446a0c70_1 *)(v5 + a1->f0x690_64);
                    v16 = 0;
                    sub_1446a0c70(a1, v15, v16);
                    goto continue_b23;
                }
                if (v12 != 2) goto continue_b23;
                v17 = (struct s_1446a11f0_33 *)sub_1451cada0(v6->f0x9c_32);
                if (v17 != NULL) {
                    v17->f0x44_64 = v17->f0x44_64 | 0x100000008;
                }
                if ((uint8_t)sub_1446a21c0(a2, ((struct s_1400016d0_33 *)(v6))) == 0) goto continue_b23;
                v18 = sub_1446a0360(v6->f0x9c_32);
                v19 = (void *)a1->f0x690_64;
                if ((uint8_t)v18 == 0) {
                    if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v19)) + v5 + 20)) <= 0x2710) {
                        if ((uint8_t)sub_1446a2290(a2) != 0) goto continue_b23;
                        v19 = (void *)a1->f0x690_64;
                    }
                }
                v13 = ((struct s_1446a0630_32 *)(((char *)(v19)) + v5));
                v14 = 3;
            }
            sub_1446a0c70(a1, v13, v14);
        }
    continue_b23:
        v20 = a1->f0x698_16;
        v21 = v2 + 1;
        v2 = v21;
        v3 = v20;
    } while ((int32_t)v2 < v20);
    return;
}

void sub_1446a13a0(struct class_146661580 *a1, struct s_1446a13a0_1 *a2)
{
    uint64_t v1, v6, v7, v11, v15, v17, v18, v19, v20, v21, v22, v25, v26, v28, v29, v30, v43, v45, v47,
        v53, v54, v55, v57, v62, v63, v65, v66;
    uint16_t v2, v44, v46;
    int32_t v3, v4, v5, v14, v16, v24, v50, v51, v52;
    struct s_1446a13a0_32 *v8;
    uint32_t v9, v27, v32, v34, v35, v36, v39, v42, v67;
    uint128_t v10;
    float v12;
    struct s_1446a13a0_33 *v13;
    void *v23, *v48;
    struct s_1446a13a0_35 *v31;
    struct s_1446a13a0_34 *v33;
    struct s_1446a13a0_37 *v37;
    struct s_1446a13a0_38 *v38;
    uint8_t v40;
    struct s_1446a13a0_39 *v41;
    struct s_1446a13a0_40 *v49;
    int64_t v56, v58, v59, v60, v61, v64;
    uint8_t local_428[32];
    uint128_t local_408;
    uint8_t local_3f8[8];
    uint8_t local_3f0[404];
    uint8_t local_258[228];
    uint8_t local_138[20];

    *(uint32_u *)&local_3f0[400] = 0;
    a1->f0x6b8_32 = 0;
    a1->f0x6bc_8 = 0;
    v1 = sub_1446a2290(a2);
    v2 = a1->f0x698_16;
    if ((uint8_t)v1 == 0) {
        v3 = 1;
    } else {
        v3 = (uint16_t)((uint32_t)v2 >> 1) < 3 ? (uint32_t)v2 >> 1 : 3;
    }
    if (v2 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v7 = v6 << 5;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x690_64 + v7 + 8)));
            if (v8 == NULL) goto continue_b10;
            if ((uint8_t)sub_1446a0f30(v8) == 0) {
                if (*(uint32_u *)(a1->f0x690_64 + v7 + 16) != 1) {
                    v9 = v8->f0x9c_32;
                    if (sub_14526f780(v9) == 0) goto continue_b10;
                    local_408 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                    v10 = sub_1446a10b0(&local_408, v9);
                    v11 = ((uint64_t)(sub_145311f50(v8->f0x9c_32)));
                    if (v11 == 0) {
                        v12 = 5.0f - as_f32((uint32_t)v10);
                    } else {
                        v13 = (struct s_1446a13a0_33 *)sub_145311e70(((void *)(v11)));
                        if ((uint8_t)sub_14079c3e0(v13->f0x10_32, v13->f0x48_32) == 0) {
                            v12 = 5.0f - as_f32((uint32_t)v10);
                        } else {
                            v12 = as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        }
                    }
                    if ((uint8_t)sub_144f47310(v8->f0x9c_32, 0) == 0) {
                        v12 = 2.0f + v12;
                    }
                    v14 = *(uint32_u *)&local_3f0[400];
                    *(uint32_u *)&local_3f0[400] = v14 + 1;
                    v15 = (uint64_t)local_428 + ((int64_t)v14 << 3);
                    *(uint32_u *)(v15 + 56) = v6;
                    *(float_u *)(v15 + 60) = v12;
                    v16 = *(uint32_u *)&local_3f0[400];
                    if (v16 < 2) goto continue_b10;
                    v17 = *(uint64_u *)(local_428 + ((int64_t)v16 << 3) + 48);
                    v18 = (int64_t)v16 - 2;
                    v19 = (int64_t)v16 - 1;
                    for (;;) {
                        v20 = v18 >> 1;
                        v21 = (uint64_t)local_428 + (v20 << 3);
                        if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 1, 1, 7, 7)) > *(float_u *)(v21 + 60))) break;
                        *(uint64_u *)(local_428 + (v19 << 3) + 56) = *(uint64_u *)(v21 + 56);
                        if (v18 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v18 = v20 - 1;
                        v19 = v20;
                    }
                    *(uint64_u *)(local_428 + (v19 << 3) + 56) = v17;
                    goto continue_b10;
                }
            }
            v4 = v4 + 1;
            if ((uint8_t)sub_1446a0360(v8->f0x9c_32) == 0) {
                v22 = sub_144dc06c0(*(uint32_u *)(a1->f0x690_64 + v7 + 20));
                if ((uint32_t)v22 <= *(uint32_u *)&g_149e405f8) goto continue_b10;
            }
            v5 = v5 + 1;
        continue_b10:
            v6 = v6 + 1;
        } while (v6 < a1->f0x698_16);
    }
    if (v4 >= v3) {
        if (v3 > v5) {
            return;
        }
        v23 = ((char *)((void *)a2)) + 7600;
        if ((int32_t)sub_145211700(((struct class_1466d26b0 *)(v23))) >= 1) {
            v24 = a2->f0x1c98_32;
            if (v24 >= 1) {
                v25 = *(uint64_u *)&g_146df5b88;
                v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                *(uint64_u *)&g_146df5b88 = v26;
                v27 = f32_to_i32_trunc((float)v24 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v26 & 0x7fff));
                v28 = sub_145211700(((struct class_1466d26b0 *)(v23)));
                v29 = *(uint64_u *)&g_146df5b88;
                v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                *(uint64_u *)&g_146df5b88 = v30;
                if (a2->f0x1c98_32 <= v27) {
                    v31 = NULL;
                } else {
                    v32 = *(uint32_u *)(((char *)((void *)a2)) + (uint64_t)v27 * 40 + 5336);
                    if (v32 == 0x1ffff) {
                        v31 = NULL;
                    } else {
                        v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v34 = v32 & 0x1ffff;
                        v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
                        if ((~v35 & v33->f0x30_32) != 0) {
                            v31 = NULL;
                        } else if ((v35 & 0x7fe0000) != (v32 & 0xfffe0000)) {
                            v31 = NULL;
                        } else {
                            v31 = (struct s_1446a13a0_35 *)(v34 * v33->f0x8_32 + v33->f0x0_64);
                        }
                    }
                }
                v36 = *(uint32_u *)(((char *)(sub_1451c86c0(v23, f32_to_i32_trunc((float)(int32_t)v28 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v30 & 0x7fff))))) + 104);
                v37 = (struct s_1446a13a0_37 *)sub_144f200a0(v36);
                if (v31 != NULL) {
                    v38 = (struct s_1446a13a0_38 *)sub_144dd30d0(v31->f0x9c_32);
                    if (v38 != NULL) {
                        sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
                        if (v37 == NULL) {
                            v39 = 0x1ffff;
                        } else {
                            v40 = v37->f0x30_8;
                            v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3))));
                            v42 = (uint32_t)(((uint64_t)v37 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                            v39 = (((uint32_t)v40 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
                        }
                        *(uint32_u *)&local_258[56] = v39;
                        *(uint32_u *)&local_138[16] = 0x460f7013;
                        sub_141799750(v38->f0x8_64, ((struct s_1400010f0_32 *)(local_258)));
                        sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
                        if (*(uint16_u *)&local_258[226] != 0) {
                            v43 = *(uint64_u *)&local_258[216];
                            if (v43 != 0) {
                                sub_144d9c130(v43);
                            }
                        }
                    }
                }
            }
        }
        v44 = a1->f0x698_16;
        if (v44 != 0) {
            v45 = 0;
            v46 = v44;
            v47 = 0;
            do {
                v48 = (void *)(a1->f0x690_64 + v45);
                v49 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v48)) + 8)));
                if (v49 == NULL) goto continue_b71;
                if ((uint8_t)sub_1446a0360(v49->f0x9c_32) != 0) {
                    sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(v48)), 4);
                    v46 = a1->f0x698_16;
                }
            continue_b71:
                v47 = v47 + 1;
                v45 = v45 + 32;
            } while (v47 < v46);
        }
        a1->f0x6a0_32 = 1;
        a1->f0x6ac_32 = *(uint32_u *)&g_14abbef40;
    } else {
        if (v3 <= v5) {
            return;
        }
        v50 = 0;
        do {
            v51 = *(uint32_u *)&local_3f0[400];
            if (v50 >= v51) {
                return;
            }
            if (v51 < 2) {
                v52 = v51;
                goto continue_b47;
            }
            v53 = (uint64_t)(uint32_t)v51 << 3;
            v54 = (uint64_t)local_428 + v53 + 48;
            v55 = *(uint64_u *)v54;
            v56 = (uint64_t)local_3f8 + v53 - (uint64_t)local_3f0;
            *(uint64_u *)v54 = *(uint64_u *)local_3f0;
            v57 = v56 >> 3;
            v58 = v57 - 1;
            v59 = v58 >> 1;
            if (v59 < 1) {
                v60 = 0;
            } else {
                v61 = 0;
                do {
                    v62 = (uint64_t)local_428 + (v61 << 4);
                    if (*(float_u *)(v62 + 68) > *(float_u *)(v62 + 76)) {
                        v60 = (v61 << 1) + 1;
                    } else {
                        v60 = (v61 << 1) + 2;
                    }
                    *(uint64_u *)(local_428 + (v61 << 3) + 56) = *(uint64_u *)(local_428 + (v60 << 3) + 56);
                    v61 = v60;
                } while (v61 < v59);
            }
            if (((uint8_t)v56 & 8) == 0 && v60 == v59) {
                *(uint64_u *)(local_428 + (v59 << 3) + 56) = *(uint64_u *)(local_428 + (v57 << 3) + 48);
                v60 = v58;
            }
            if (v60 >= 1) {
                for (;;) {
                    v63 = v60 - 1;
                    v64 = v63 >> 1;
                    v65 = (uint64_t)local_428 + (v64 << 3);
                    if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v55, (uint128_t)v55, 1, 1, 7, 7)) > *(float_u *)(v65 + 60))) break;
                    *(uint64_u *)(local_428 + (v60 << 3) + 56) = *(uint64_u *)(v65 + 56);
                    if (v63 <= 1) {
                        v60 = 0;
                        break;
                    }
                    v60 = v64;
                }
            }
            *(uint64_u *)(local_428 + (v60 << 3) + 56) = v55;
            v52 = *(uint32_u *)&local_3f0[400];
        continue_b47:
            v66 = *(uint32_u *)(local_428 + ((int64_t)v52 << 3) + 48);
            *(uint32_u *)&local_3f0[400] = v52 - 1;
            sub_1446a0c70(a1, ((struct s_1446a0630_32 *)((v66 << 5) + a1->f0x690_64)), 1);
            v67 = v50 + 1;
            v50 = v67;
        } while (v50 != v3 - v5);
    }
    return;
}

int32_t sub_1446a1960(struct class_146661580 *a1, struct s_1446a1cf0_0 *a2)
{
    uint32_t v1;

    if ((uint32_t)sub_1446a1cf0(a2) == 0) {
        v1 = 500;
    } else {
        v1 = (int32_t)sub_1446a2240(((void *)(a1->f0x690_64)), a1->f0x698_16) > 0 ? (uint32_t)0x2710 : 2000;
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0x6ac_32 > v1) {
        a1->f0x6a0_32 = 2;
    }
    return v1;
}

int32_t sub_1446a19c0(struct class_146661580 *a1, struct s_1446a1e70_0 *a2)
{
    uint16_t v1, v20, v23;
    void *v2, *v14, *v15, *v24;
    uint32_t v3, v5, v10, v11;
    uint64_t v4, v6, v7, v8, v13, v16, v17, v18, v21, v22;
    struct s_1446a0f30_0 *v9;
    uint8_t v12;
    struct s_1446a0f30_0 *v19;

    v1 = a1->f0x698_16;
    v2 = (void *)a1->f0x690_64;
    v3 = *(uint32_u *)&g_149e405f0;
    v4 = sub_1446a1cc0(v2, v1, 2);
    v5 = *(uint32_u *)&g_14abbef40;
    if (v5 - a1->f0x6a4_32 <= ((int32_t)v4 > 1 ? v3 : 500)) {
        return v4;
    }
    v4 = sub_1446a1e00(v2, v1);
    if ((int32_t)v4 > 1) {
        return v4;
    }
    a1->f0x6a4_32 = v5;
    if (v1 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = a1->f0x690_64 + v6;
            if ((*(uint32_u *)(v8 + 16) & 0xfffffffe) != 4) goto continue_b8;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v8 + 8)));
            if (v9 == NULL) goto continue_b8;
            if ((uint8_t)sub_1446a0f30(v9) == 0) {
                sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(a1->f0x690_64 + v6)), 0);
            }
        continue_b8:
            v7 = v7 + 1;
            v6 = v6 + 32;
        } while (v7 < a1->f0x698_16);
    }
    v10 = (uint32_t)sub_1446a1e70(a2) == 0;
    v11 = (int32_t)a1->f0x6b8_32 > 2 ? v10 : 0;
    if ((uint8_t)v11 != 0) {
        v12 = v11;
    } else {
        v13 = sub_1446a1f10(a1);
        v14 = (void *)a1->f0x690_64;
        if ((int32_t)v13 < 0) {
            v12 = (uint32_t)sub_1446a1cc0(v14, a1->f0x698_16, 2) == 0 ? v10 : v11;
        } else {
            v15 = ((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 5);
            if (*(uint64_u *)(((char *)(v15)) + 8) != 0) {
                sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(v15)), 2);
            }
            if (a1->f0x698_16 == 0) {
                v12 = v11;
            } else {
                v16 = 0;
                v17 = 0;
                do {
                    v18 = a1->f0x690_64 + v16;
                    if (*(uint32_u *)(v18 + 16) != 0) goto continue_b16;
                    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v18 + 8)));
                    if (v19 == NULL) goto continue_b16;
                    if ((uint8_t)sub_1446a0f30(v19) != 0) {
                        sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(a1->f0x690_64 + v16)), 5);
                    }
                continue_b16:
                    v17 = v17 + 1;
                    v16 = v16 + 32;
                } while (v17 < a1->f0x698_16);
                v12 = v11;
            }
        }
    }
    if (v12 == 0) {
        v4 = 3;
        a1->f0x6a0_32 = v4;
        return v4;
    }
    v20 = a1->f0x698_16;
    if (v20 == 0) {
        v4 = 0;
        a1->f0x6a0_32 = v4;
        return v4;
    }
    v21 = 0;
    v22 = 0;
    v23 = v20;
    do {
        v24 = (void *)(a1->f0x690_64 + v21);
        if (*(uint64_u *)(((char *)(v24)) + 8) != 0) {
            sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(v24)), 0);
            v23 = a1->f0x698_16;
        }
        v22 = v22 + 1;
        v21 = v21 + 32;
    } while (v22 < v23);
    v4 = 0;
    a1->f0x6a0_32 = v4;
    return v4;
}

int32_t sub_1446a1bc0(struct class_146661580 *a1, struct s_1446a1cf0_0 *a2)
{
    uint16_t v1, v4;
    void *v2, *v7;
    int32_t v3, v10, v11, v12;
    uint64_t v5, v6, v9, v13, v14;
    uint32_t v8;

    v1 = a1->f0x698_16;
    v2 = (void *)a1->f0x690_64;
    v3 = (uint32_t)sub_1446a1cc0(v2, v1, 2);
    if (v3 > 0) {
        v4 = v1;
    } else if (v1 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        v4 = v1;
        do {
            v7 = (void *)(a1->f0x690_64 + v5);
            if (*(uint64_u *)(((char *)(v7)) + 8) == 0) goto continue_b7;
            v8 = *(uint32_u *)(((char *)(v7)) + 16);
            if (v8 > 3 || v8 == 1) {
                sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(v7)), 0);
                v4 = a1->f0x698_16;
            }
        continue_b7:
            v6 = v6 + 1;
            v5 = v5 + 32;
        } while (v6 < v4);
        v2 = (void *)a1->f0x690_64;
    }
    v9 = sub_1446a1cc0(v2, v4, 3);
    v10 = a1->f0x6b4_32;
    v11 = (uint32_t)v9 + v3;
    v12 = a1->f0x6b0_32;
    v13 = sub_1446a1cc0(v2, v4, 0);
    v14 = sub_1446a1cf0(a2);
    if (v10 <= v11 || (int32_t)v13 <= 0) {
        if (v12 <= v11 || (int32_t)v13 <= (int32_t)((int32_t)v14 < 2 ? (uint32_t)v14 : 2)) {
            return v14;
        }
    }
    a1->f0x6a0_32 = 2;
    return v14;
}

int32_t sub_1446a1cc0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + 32;
        v4 = v2 + (*(uint32_u *)(((char *)(a1)) + v1 + 16) == a3);
        v1 = v3;
        v2 = v4;
    } while ((uint32_t)a2 << 5 != v1);
    return v4;
}

int32_t sub_1446a1cf0(struct s_1446a1cf0_0 *a1)
{
    int32_t v1, v5;
    uint32_t v2, v6, v8, v9, v12, v13;
    void *v3, *v10, *v11;
    int64_t v4;
    struct s_1446a1cf0_32 *v7;
    uint64_t v14;
    struct s_1446a1cf0_33 *v15;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 5336;
        v2 = 0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(uint32_u *)v3;
            if (v6 == 0x1ffff) goto continue_b11;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b11;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b11;
            v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
            if ((~*(uint32_u *)(((char *)(v11)) + 164) & 0x7ffe) == 0) goto continue_b11;
            v12 = *(uint32_u *)(((char *)(v11)) + 160);
            if ((uint8_t)sub_144d9d7a0((uint16_t)v12, v12 >> 16) != 0) goto continue_b11;
            v13 = *(uint32_u *)(((char *)(v11)) + 156);
            if (sub_14526f770(v13) == 0) goto continue_b11;
            v14 = ((uint64_t)(sub_145311f50(v13)));
            if (v14 != 0) {
                v15 = (struct s_1446a1cf0_33 *)sub_145311e70(((void *)(v14)));
                v2 = v2 + ((uint32_t)sub_1405bb980(v15->f0x10_32, v15->f0x48_32) < 4000);
                v5 = a1->f0x1c98_32;
            }
        continue_b11:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 40;
        } while (v4 < v5);
    }
    return v2;
}

int32_t sub_1446a1e00(void *a1, uint16_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v6;
    void *v3;
    struct s_1446a1e00_32 *v4;
    uint8_t v7;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = ((char *)(a1)) + v2;
            if (*(uint32_u *)(((char *)(v3)) + 16) != 2) goto continue_b7;
            v4 = ((struct s_14005feb0_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            if ((~v4->f0xa4_32 & 0x7ffe) != 0) {
                v5 = v4->f0xa0_32;
                v6 = sub_144d9d7a0((uint16_t)v5, v5 >> 16);
                v7 = (uint8_t)v6 ^ 1;
            } else {
                v7 = 0;
            }
            v1 = v1 + v7;
        continue_b7:
            v2 = v2 + 32;
        } while ((uint32_t)a2 << 5 != v2);
    }
    return v1;
}

int32_t sub_1446a1e70(struct s_1446a1e70_0 *a1)
{
    int32_t v1, v5;
    uint32_t v2, v6, v8, v9;
    void *v3, *v10;
    int64_t v4;
    struct s_1446a1e70_32 *v7;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 5336;
        v4 = 0;
        v2 = 0;
        v5 = v1;
        do {
            v6 = *(uint32_u *)v3;
            if (v6 == 0x1ffff) goto continue_b7;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b7;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b7;
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v2 = v2 + (uint8_t)sub_1446a21c0(a1, ((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32)));
                v5 = a1->f0x1c98_32;
            }
        continue_b7:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 40;
        } while (v4 < v5);
    }
    return v2;
}

int32_t sub_1446a1f10(struct class_146661580 *a1)
{
    uint32_t v1, v7;
    uint64_t v2, v4, v5;
    float v3, v9;
    struct s_1446a1f10_32 *v6;
    uint128_t v8;
    uint128_t local_98;

    if (a1->f0x698_16 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = 16;
        v3 = -3.4028235e38f;
        v1 = 0xffffffff;
        v4 = 0;
        do {
            v5 = a1->f0x690_64 + v2;
            if (*(uint32_u *)v5 - 4 > 0xfffffffd) goto continue_b12;
            v6 = ((struct s_140001440_32 *)(*(ptr_u *)(v5 - 8)));
            if (v6 == NULL) goto continue_b12;
            if ((uint8_t)sub_144e52850(v6->f0x9c_32) != 0) goto continue_b12;
            if ((uint8_t)sub_1446a2070(v6) == 0) goto continue_b12;
            if ((uint8_t)sub_1446a2100(v6) != 0) goto continue_b12;
            v7 = v6->f0x9c_32;
            local_98 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            v8 = sub_1446a10b0(&local_98, v7);
            if (!(30.0f > as_f32((uint32_t)v8))) goto continue_b12;
            if ((uint8_t)sub_1446a21a0(v6->f0x9c_32) != 0) {
                v9 = -10.0f - as_f32((uint32_t)v8);
            } else {
                v9 = as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000)));
            }
            v1 = v9 > v3 ? (uint32_t)v4 : v1;
            v3 = f32_max_x86(v9, v3);
        continue_b12:
            v4 = v4 + 1;
            v2 = v2 + 32;
        } while (v4 < a1->f0x698_16);
    }
    return v1;
}

int8_t sub_1446a2070(struct s_1446a2070_0 *a1)
{
    struct s_1446a2070_32 *v1;
    struct s_1453110b0_0 *v2;
    uint64_t v3;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_1446a2070_32 *)sub_145311f50(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1453110b0_0 *)v1->f0xe0_64;
        if (v2 != NULL) {
            sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311e70(v1))), local_28, 0);
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_48, local_38);
            v3 = sub_1405bb530(v2, local_38, local_28, 2.0f, 0x40000000);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1446a2100(struct s_1446a2100_0 *a1)
{
    struct s_1446a2100_32 *v1;
    struct s_1453110b0_0 *v2;
    uint64_t v3;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_1446a2100_32 *)sub_145311f50(a1->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x126_8 == 1) {
            v2 = (struct s_1453110b0_0 *)v1->f0xe0_64;
            if (v2 != NULL) {
                sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311e70(v1))), local_28, 0);
                local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_48, local_38);
                v3 = sub_1405bb530(v2, local_38, local_28, 2.0f, 0x40000000);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_1446a21a0(uint32_t a1)
{
    struct s_1446a21a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1446a21a0_32 *)sub_145311f50(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x125_8;
    }
    return v2;
}

int32_t sub_1446a21c0(void *a1, struct s_1446a21c0_1 *a2)
{
    uint64_t r14;
    void *v1;
    int32_t v2, v6;
    uint64_t v3;
    uint32_t v4, v5;
    uint16_t local_34;

    v1 = ((char *)(a1)) + 7600;
    v2 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v1)));
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = (r14 & 0xffffffffffffff00) | 1;
        do {
            v5 = *(uint32_u *)(((char *)(sub_1451c86c0(v1, v4))) + 128);
            sub_144ae1100(v5, &local_34);
            if (a2->f0xa0_16 == local_34) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v6 = v4 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v6 < v2);
            v4 = v6;
        } while (v4 != (uint32_t)v2);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_1446a2240(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1446a2240_32 *v3;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(a1)) + v2 + 8)));
            if (v3 != NULL) {
                v1 = v1 + (uint8_t)sub_1446a21a0(v3->f0x9c_32);
            }
            v2 = v2 + 32;
        } while ((uint32_t)a2 << 5 != v2);
    }
    return v1;
}

int32_t sub_1446a2290(void *a1)
{
    uint64_t rbp;
    void *v1;
    int32_t v2, v8;
    uint64_t v3, v4, v7;
    uint32_t v5, v6;

    v1 = ((char *)(a1)) + 7600;
    v2 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v1)));
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = sub_144fd53c0();
        v5 = 0;
        v3 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v6 = *(uint32_u *)(((char *)(sub_1451c86c0(v1, v5))) + 128);
            v7 = sub_140fab7f0(v6);
            if ((uint32_t)sub_144dc06d0((uint32_t)v7, (uint32_t)v4) < 5000) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v8 = v5 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v8 < v2);
            v5 = v8;
        } while (v5 != (uint32_t)v2);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_1446a2310(struct s_1446a2320_0 *a1, struct s_1446a2320_1 *a2)
{
    sub_1446a2320(a1, a2, ((struct s_1446a2320_2 *)(((char *)((void *)a2)) + 32))); return;
}

struct s_1446a2320_1 *sub_1446a2320(struct s_1446a2320_0 *a1, struct s_1446a2320_1 *a2, struct s_1446a2320_2 *a3)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1446a2320_2 *v4, *v6;
    struct s_1446a2320_1 *v5;

    if ((void *)a2 == a3) {
        return a2;
    }
    v1 = a1->f0x8_16;
    v2 = ((uint32_t)v1 << 5) + a1->f0x0_64;
    if (v2 == (uint64_t)a3) {
        v3 = v1;
        a1->f0x8_16 = v3 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 5);
        return a2;
    }
    v4 = a3;
    v5 = a2;
    do {
        if ((void *)v4 != v5) {
            sub_144fdb1c0(((struct s_140c8d450_0 *)(v5)), ((struct s_1400016d0_33 *)(v4->f0x8_64)));
        }
        v5->f0x18_32 = v4->f0x18_32;
        v6 = ((struct s_1446a2320_2 *)(((char *)((void *)v4)) + 32));
        v5->f0x10_64 = v4->f0x10_64;
        v4 = v6;
        v5 = ((struct s_14014ede0_33 *)(((char *)((void *)v5)) + 32));
    } while ((uint64_t)v4 != v2);
    v3 = a1->f0x8_16;
    a1->f0x8_16 = v3 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 5);
    return a2;
}

void sub_1446a23b0(struct class_146661580 *a1, struct s_1446a23b0_1 *a2)
{
    uint16_t v1, v8, v18;
    struct s_1446a23b0_32 *v2, *v10, *v11;
    uint64_t v3, v4, v6, v9, v14, v15, v17, v19;
    uint32_t v5, v7, v12;
    struct s_1446a23b0_33 *v13;
    struct s_1450caf90_0 *v16;
    void *v20, *v21, *v23;
    struct s_1452e2b10_0 *v22;
    struct s_1452e2b10_0 *v24;
    uint32_t local_64;
    uint8_t local_60[28];

    v1 = a1->f0x698_16;
    if (v1 != 0) {
        v2 = (struct s_1446a23b0_32 *)a1->f0x690_64;
        v3 = (uint32_t)v1 << 5;
        do {
            if (v2->f0x8_64 != (uint64_t)a2) goto continue_1446a23e6;
            v2->f0x10_32 = 0xffffffff;
            if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
                v4 = 3;
            } else {
                v5 = a2->f0xa0_32;
                v4 = (uint64_t)(uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) * 3;
            }
            sub_1446a0c70(a1, v2, v4); return;
        continue_1446a23e6:
            v2 = ((struct s_1446a0630_32 *)(((char *)((void *)v2)) + 32));
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    *(uint64_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[16] = 0xffffffff;
    *(uint32_u *)&local_60[24] = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_60)), a2);
    *(uint32_u *)&local_60[16] = 0xffffffff;
    if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
        v6 = 3;
    } else {
        v7 = a2->f0xa0_32;
        v6 = (uint64_t)(uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) * 3;
    }
    sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(local_60)), v6);
    v8 = a1->f0x698_16;
    if (v8 != a1->f0x69a_16) {
        v9 = v8;
        v10 = (struct s_1446a23b0_32 *)a1->f0x690_64;
    } else {
        v11 = (struct s_1446a23b0_32 *)a1->f0x690_64;
        v12 = (uint32_t)v8 + 16;
        local_64 = v12;
        v10 = (struct s_1446a23b0_32 *)sub_144d9c140(8, v12 << 5);
        if (v8 != 0) {
            v13 = ((struct s_1446a23b0_33 *)(((char *)((void *)v10)) + 8));
            v14 = 8;
            for (;;) {
                if ((uint64_t)v13 == 8) goto continue_b13;
                v15 = (uint64_t)&v11->f0x8_64 + v14;
                v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v15 - 8)));
                v13->f0x0_64 = (uint64_t)v16;
                if (v16 != NULL) {
                    *(uint16_u *)(((char *)((void *)v13)) - 8) = (uint16_t)sub_1450caf90(v16, v13);
                }
                v13->f0x10_32 = *(uint32_u *)(v15 + 8);
                v13->f0x8_64 = *(uint64_u *)v15;
            continue_b13:
                if (v14 - ((uint32_t)v8 << 5) != -24) {
                    v13 = ((struct s_1446a23b0_33 *)(((char *)((void *)v13)) + 32));
                    v14 = v14 + 32;
                } else {
                    break;
                }
            }
        }
        v17 = ((uint32_t)v8 << 5) + (uint64_t)v10;
        if (v10 != NULL) {
            *(uint64_u *)(v17 + 8) = 0;
            *(uint64_u *)(v17 + 16) = 0xffffffff;
            *(uint32_u *)(v17 + 24) = 0;
        }
        *(uint64_u *)(v17 + 40) = 0;
        *(uint64_u *)(v17 + 48) = 0xffffffff;
        *(uint32_u *)(v17 + 56) = 0;
        *(uint64_u *)(v17 + 72) = 0;
        *(uint64_u *)(v17 + 80) = 0xffffffff;
        *(uint32_u *)(v17 + 88) = 0;
        *(uint64_u *)(v17 + 104) = 0;
        *(uint64_u *)(v17 + 112) = 0xffffffff;
        *(uint32_u *)(v17 + 120) = 0;
        *(uint64_u *)(v17 + 136) = 0;
        *(uint64_u *)(v17 + 144) = 0xffffffff;
        *(uint32_u *)(v17 + 152) = 0;
        *(uint64_u *)(v17 + 168) = 0;
        *(uint64_u *)(v17 + 176) = 0xffffffff;
        *(uint32_u *)(v17 + 184) = 0;
        *(uint64_u *)(v17 + 200) = 0;
        *(uint64_u *)(v17 + 208) = 0xffffffff;
        *(uint32_u *)(v17 + 216) = 0;
        *(uint64_u *)(v17 + 232) = 0;
        *(uint64_u *)(v17 + 240) = 0xffffffff;
        *(uint32_u *)(v17 + 248) = 0;
        *(uint64_u *)(v17 + 264) = 0;
        *(uint64_u *)(v17 + 272) = 0xffffffff;
        *(uint32_u *)(v17 + 280) = 0;
        *(uint64_u *)(v17 + 296) = 0;
        *(uint64_u *)(v17 + 304) = 0xffffffff;
        *(uint32_u *)(v17 + 312) = 0;
        *(uint64_u *)(v17 + 328) = 0;
        *(uint64_u *)(v17 + 336) = 0xffffffff;
        *(uint32_u *)(v17 + 344) = 0;
        *(uint64_u *)(v17 + 360) = 0;
        *(uint64_u *)(v17 + 368) = 0xffffffff;
        *(uint32_u *)(v17 + 376) = 0;
        *(uint64_u *)(v17 + 392) = 0;
        *(uint64_u *)(v17 + 400) = 0xffffffff;
        *(uint32_u *)(v17 + 408) = 0;
        *(uint64_u *)(v17 + 424) = 0;
        *(uint64_u *)(v17 + 432) = 0xffffffff;
        *(uint32_u *)(v17 + 440) = 0;
        *(uint64_u *)(v17 + 456) = 0;
        *(uint64_u *)(v17 + 464) = 0xffffffff;
        *(uint32_u *)(v17 + 472) = 0;
        *(uint64_u *)(v17 + 488) = 0;
        *(uint64_u *)(v17 + 496) = 0xffffffff;
        *(uint32_u *)(v17 + 504) = 0;
        v18 = a1->f0x69a_16;
        if (v18 != 0) {
            v19 = 0;
            do {
                v20 = ((char *)((void *)v11)) + v19;
                v21 = ((char *)(v20)) + 8;
                v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
                if (v22 != NULL) {
                    sub_1452e2b10(v22, *(uint16_u *)v20);
                }
                *(uint64_u *)v21 = 0;
                v19 = v19 + 32;
            } while ((uint32_t)v18 << 5 != v19);
        }
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        a1->f0x69a_16 = local_64;
        a1->f0x690_64 = (uint64_t)v10;
        v9 = a1->f0x698_16;
    }
    a1->f0x698_16 = v9 + 1;
    v23 = ((char *)((void *)v10)) + ((uint32_t)(uint16_t)v9 << 5);
    if ((void *)v23 != local_60) {
        sub_144fdb1c0(((struct s_140c8d450_0 *)(v23)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_60[8])));
    }
    *(uint32_u *)(((char *)(v23)) + 24) = *(uint32_u *)&local_60[24];
    *(uint64_u *)(((char *)(v23)) + 16) = *(uint64_u *)&local_60[16];
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_60[8]));
    if (v24 != NULL) {
        sub_1452e2b10(v24, *(uint16_u *)local_60);
    }
    return;
}

void sub_1446a2790(struct class_146661580 *a1, void *a2)
{
    uint128_t xmm6;
    uint128_t v1, v6, v7;
    uint64_t v2, v3, v8;
    struct s_1446a2790_34 *v4;
    struct s_1446a2790_35 *v5;
    uint8_t local_280[20];
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[104];

    local_268 = 0;
    local_258 = 0;
    if ((uint8_t)sub_1414ed670(((struct class_1466d26b0 *)(((char *)(a2)) + 7600)), &local_268, &local_258) == 0) {
        return;
    }
    v1 = local_268;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = v1;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76e6c;
    *(uint64_u *)&local_248[88] = 0x20000006d;
    *(uint128_t *)&local_248[64] = 0;
    *(uint64_u *)&local_248[80] = 0;
    *(uint64_u *)&local_280[8] = 0;
    *(uint32_u *)&local_248[60] = 0x2000000;
    *(uint32_u *)&local_280[16] = 0;
    *(ptr_u *)local_280 = (void *)&g_1466630b0;
    *(uint64_u *)&local_248[96] = v2;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_280);
    if (*(uint16_u *)&local_280[16] != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_14000bb80_33 *)(*(ptr_u *)(*(uint64_u *)&local_280[8] + (v3 << 3))));
            v5 = (struct s_1446a2790_35 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 25);
            if (v5 != NULL) {
                v6 = v5->f0x8_64;
                v7 = v_shuffle32x4(v6, v6, 1, 0, 2, 3);
                a1->f0x6b0_64 = v_select32x4(v_eq32x4(v7, v_eq32x4(xmm6, xmm6)), (uint128_t)a1->f0x6b0_64, v7);
            }
            v3 = v3 + 1;
        } while (v3 < *(uint16_u *)&local_280[16]);
    }
    if (*(uint16_u *)&local_280[18] != 0) {
        v8 = *(uint64_u *)&local_280[8];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return;
}
