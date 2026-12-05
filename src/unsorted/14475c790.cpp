#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14475c790.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004330.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140013a90.h"
#include "unsorted/140018d40.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a130.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/140084350.h"
#include "unsorted/140114490.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14040ae40.h"
#include "unsorted/140440d80.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14050c850.h"
#include "unsorted/1405c6480.h"
#include "unsorted/1405eb640.h"
#include "unsorted/1408d04d0.h"
#include "unsorted/1408fc870.h"
#include "unsorted/1409df480.h"
#include "unsorted/140a71f30.h"
#include "unsorted/140a725b0.h"
#include "unsorted/1412129f0.h"
#include "unsorted/141212e60.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/1413c3180.h"
#include "unsorted/141460120.h"
#include "unsorted/141773b30.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141868a60.h"
#include "unsorted/1418b5bc0.h"
#include "unsorted/1419b72e0.h"
#include "unsorted/141bab940.h"
#include "unsorted/143854460.h"
#include "unsorted/143a661f0.h"
#include "unsorted/14471e430.h"
#include "unsorted/14475c6e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/14503f300.h"
#include "unsorted/145042100.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/145203960.h"
#include "unsorted/14525ef70.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1454d6430.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145863ec0.h"

struct class_1466716f0 *class_1466716f0::deleting_dtor(uint32_t a2)
{
    struct s_14475c790_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_14475df30(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_1466716f0 *class_1466716f0__vf4(void)
{
    struct s_14475c860_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466716f0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466716f0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466716f0 *)(v8))->ctor(0);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t sub_14475c8f0(struct s_14475c8f0_0 *a1)
{
    struct s_14475c8f0_32 *v1;
    struct s_14475c8f0_33 *v2;
    uint64_t v3;
    struct s_14475c8f0_34 *v4;
    uint32_t v5;
    uint32_t local_2c;
    uint8_t local_28[32];

    sub_144ecf9d0(a1);
    v1 = (struct s_14475c8f0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14475c8f0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x898_64;
            if (v3 != 0) {
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v5 = (uint32_t)((v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                local_2c = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
                *(ptr_u *)local_28 = &local_2c;
                *(ptr_u *)&local_28[8] = (void *)sub_14471e430;
                *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    sub_144ecf9b0();
    return 1;
}

int32_t class_1466716f0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 11) {
            v1 = 1;
        L_b45:
            return v1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14475d450(this);
            L_b44:
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_14475d4f0(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                v1 = 0;
            L_b25:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475d5e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475d540(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_14475d600(this);
                return 0;
            }
            break;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475d7e0(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475d960(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475d860(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475d6b0(this);
            return 0;
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475d0c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475ce10(this);
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475d9d0(this, __noarg, a3);
            return 0;
        case 9:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475dc30(this);
            return 0;
        case 10:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475d160(this);
                return 0;
            }
            if (a3 != 0) {
                v1 = 0;
                goto L_b45;
            }
            sub_1408d0550(((struct s_1401774e0_36 *)(this)));
            goto L_b44;
        case 11:
            if (a3 == 1) {
                v1 = 1;
                goto L_b45;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
        goto L_b45;
    }
    v1 = 0;
    goto L_b25;
}

int32_t class_1466716f0::vf28()
{
    struct s_14475cb30_32 *v1;
    struct s_14475cb30_33 *v2;

    v1 = (struct s_14475cb30_32 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_143a66570(v1->f0x9c_32);
        v2 = (struct s_14475cb30_33 *)sub_144e371c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x14_8 = v2->f0x14_8 & 0xf9;
        }
    }
    return 0;
}

void class_1466716f0::vf31()
{
    struct s_14475cb70_32 *v1;
    struct s_14475cb70_33 *v2;

    v1 = (struct s_14475cb70_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0x11e_8 == 1) {
        v2 = (struct s_14475cb70_33 *)sub_14531ddb0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141868c80(((struct class_146401850 *)(v2->f0xb8_64)));
        }
        this->f0x11e_8 = 0;
    }
    return;
}

int32_t class_1466716f0::vf32(uint32_t a2, void *a3)
{
    uint64_t rsi;

    if (a2 == 1) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (a3 != NULL && this->f0x120_64 != 0 && ((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        if ((uint8_t)VCALL(a3, 34)(a3, this->f0x10_64, 0)   == 0) {
            return 0;
        }
        rsi = 0;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

void class_1466716f0::vf33()
{
    struct s_14475cc10_32 *v1, *v2;

    this->f0xc4_8 = this->f0xc4_8 | 0x80;
    sub_14475d390(this);
    v1 = (struct s_14475cc10_32 *)this->f0x120_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1);
    if (this->f0x120_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_14475cc10_32 *)this->f0x120_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 288);
        }
        this->f0x120_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

uint64_t class_1466716f0::vf67(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14475cc90_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_14475cc90_32 *)this->f0x20_64;
    v2 = this->f0x68_32 == 0;
    v3 = (v1 == NULL) | v2;
    if (v3 != 0) {
        v4 = (a3 & 0xffffffffffffff00) | v2;
    } else {
        v5 = v1->f0xd0_32 & 0x7ff;
        if (v5 == 123) {
            return VCALL(v1, 67)(v1, a2, v5, v3);
        }
        v4 = v5;
    }
    v1 = (struct s_14475cc90_32 *)this->f0x120_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 67)(v1, a2, v4, v3);
}

uint64_t class_1466716f0::vf68(uint64_t a2, uint64_t a3)
{
    struct s_14475cce0_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_14475cce0_32 *)this->f0x20_64;
    v2 = this->f0x68_32 == 0;
    v3 = (v1 == NULL) | v2;
    if (v3 != 0) {
        v4 = (a2 & 0xffffffffffffff00) | v2;
    } else {
        v5 = v1->f0xd0_32 & 0x7ff;
        if (v5 == 123) {
            return VCALL(v1, 68)(v1, v5, v3);
        }
        v4 = v5;
    }
    v1 = (struct s_14475cce0_32 *)this->f0x120_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 68)(v1, v4, v3);
}

int32_t class_1466716f0::vf118(uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;

    v1 = a3 != 1;
    if ((v1 | (a2 == 11)) != 0 || ((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        if ((int32_t)a2 >= 0) {
            if (a2 > 11) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9:
                goto L_14475cd80;
            case 7:
                if (a3 == 0) {
                    sub_14475ce10(this);
                    return 0;
                }
                if (!v1) {
                    sub_14475d0c0(this);
                    return 0;
                }
                break;
            case 10:
                if (a3 == 0) {
                    sub_1408d0550(((struct s_1401774e0_36 *)(this)));
                    return 0;
                }
                if (!v1) {
                    sub_14475d160(this);
                    return 0;
                }
                break;
            case 11:
                if (a3 != 1) goto L_14475cd80;
                return 1;
            default:
                __unreachable();
            }
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            return 0;
        }
    L_14475cd80:
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v2 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v2;
    }
    sub_14475cde0(this, 0);
    return 0;
}

void sub_14475cde0(struct class_1466716f0 *a1, uint32_t a2)
{
    if (a2 > 11 || !(((uint32_t)3807 >> (a2 & 0x1f)) & 1)) {
        a1->f0xc4_8 = a1->f0xc4_8 & 0x7f;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), a2); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), a2); return;
}

void sub_14475ce10(struct class_1466716f0 *a1)
{
    struct s_1409df570_0 *v1, *v7;
    struct s_14475ce10_33 *v2;
    struct s_14475d2f0_1 *v3, *v4;
    uint64_t v5, v8, v9, v11, v13;
    uint32_t v6, v10, v14, v15, v18;
    struct s_14475ce10_36 *v12;
    uint8_t v16;
    struct s_14475ce10_35 *v17;
    uint128_t v19, v20;
    uint8_t local_250[24];
    uint8_t local_238[392];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1409df570_0 *)a1->f0x10_64;
    v2 = (struct s_14475ce10_33 *)sub_1409df570(v1, 1, 1);
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_14525ef70(v2->f0x9c_32) == 0) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct s_14475d2f0_1 *)sub_145042100(v1);
    if (v3 != NULL) {
        v4 = v3;
    } else {
        v5 = sub_144eb3780(v2->f0x9c_32);
        if (v5 == 0) {
            v6 = 0;
            goto L_b8;
        }
        v4 = (struct s_14475d2f0_1 *)sub_14503f300(((struct s_1404e0980_0 *)(v5 + 64)), 0);
    }
    v7 = (struct s_1409df570_0 *)a1->f0x10_64;
    if ((((void *)v4 == v7) | ((v4 == NULL) | ((void *)v3 == v1))) != 0) {
        v6 = 0;
    } else if ((uint8_t)sub_14475d2f0(v7, v4) != 0) {
        v6 = 1;
    } else {
        v6 = 0;
    }
L_b8:
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v10 = *(uint32_u *)&local_238[64];
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            v13 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
        }
    } else {
        v13 = 0;
    }
    if (v13 != (uint64_t)v2) {
        v16 = v2->f0x30_8;
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
        v18 = (uint32_t)(((uint64_t)v2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v16 & 0x1f) << 17) | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000) | v18;
    }
    if (*(uint32_u *)&local_238[112] != 1) {
        *(uint32_u *)&local_238[112] = 1;
    }
    if (*(uint32_u *)&local_238[136] != v6) {
        *(uint32_u *)&local_238[136] = v6;
    }
    *(uint32_u *)local_250 = 0x4000;
    *(uint32_u *)&local_250[20] = 0;
    v19 = *(uint64_u *)&local_238[200];
    *(uint128_u *)&local_250[4] = 0;
    if ((((uint128_t)*(uint64_u *)&local_250[16] ^ v19) | (*(uint128_u *)local_250 ^ *(uint128_u *)&local_238[184])) != 0) {
        v20 = *(uint128_u *)local_250;
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_250[16];
        *(uint128_u *)&local_238[184] = v20;
    }
    *(uint32_u *)&local_238[388] = 0;
    *(float_u *)&local_238[308] = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), 9.155551e-6f, 0.85f);
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
    sub_144ecf9b0();
    return;
}

void sub_14475d0c0(struct class_1466716f0 *a1)
{
    struct s_14475d0c0_32 *v1;
    struct s_1403e6060_0 *v2;
    struct s_14475d0c0_34 *v3;

    v1 = (struct s_14475d0c0_32 *)a1->f0x10_64;
    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            if ((a1->f0xca_8 & 1) == 0) {
                v2 = (struct s_1403e6060_0 *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632))), 238);
                if (v2 != NULL) {
                    if ((uint8_t)sub_1403e6060(v2) != 0) {
                        sub_14475cde0(a1, 3); return;
                    }
                }
                return;
            }
        }
    }
    v3 = (struct s_14475d0c0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0) {
        if (v3->f0x898_64 != 0) {
            sub_14475cde0(a1, 10); return;
        }
    }
    sub_14475cde0(a1, 3); return;
}

void sub_14475d160(struct class_1466716f0 *a1)
{
    struct s_14475d160_33 *v1;
    uint64_t v2;
    uint8_t local_9;

    v1 = (struct s_14475d160_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_14475cde0(a1, 7); return;
    }
    if ((v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
        sub_14475cde0(a1, 7); return;
    }
    if ((uint8_t)sub_14475d1d0(a1, &local_9) == 0) {
        v2 = 3;
    } else {
        if (local_9 != 1) {
            return;
        }
        v2 = 7;
    }
    sub_14475cde0(a1, v2);
    return;
}

int32_t sub_14475d1d0(struct class_1466716f0 *a1, void *a2)
{
    struct s_14475d1d0_32 *v1;
    struct s_14475d1d0_33 *v2;
    void *v3;
    struct s_14475d2f0_1 *v4;
    uint64_t v5, v7, v8, v10;
    struct s_14475d2f0_1 *v6;
    uint32_t v9;

    v1 = (struct s_14475d1d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14475d1d0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)(sub_144eb3780(*(uint32_u *)(v2->f0x898_64 + 156)) + 64);
    v4 = (struct s_14475d2f0_1 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 0);
    v5 = ((uint64_t)(sub_144db6390(v3, 0)));
    v6 = (struct s_14475d2f0_1 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 1);
    v7 = ((uint64_t)(sub_144db6390(v3, 1)));
    v8 = (v7 ^ (uint64_t)v1) | v5;
    if (v8 == 0) {
        if (v4 != NULL) {
            v8 = sub_14475d2f0(v1, v4);
            if ((uint8_t)v8 != 0) goto L_14475d276;
        }
        v9 = (v8 & 0xffffffffffffff00) | 1;
        if (a2 == NULL) {
            return v9;
        }
        *(uint8_t *)a2 = 1;
        return v9;
    }
L_14475d276:
    if (a2 != NULL) {
        *(uint8_t *)a2 = 0;
    }
    if (((v4 == NULL) | (v5 != 0)) == 0) {
        v10 = sub_14475d2f0(((void *)(a1->f0x10_64)), v4);
        if ((uint8_t)v10 != 0) {
            return (v10 & 0xffffffffffffff00) | 1;
        }
    }
    if (((v7 != 0) | (v6 == NULL)) == 0) {
        return sub_14475d2f0(((void *)(a1->f0x10_64)), v6);
    }
    return 0;
}

int32_t sub_14475d2f0(void *a1, struct s_14475d2f0_1 *a2)
{
    uint32_t v1;
    struct s_14475d2f0_32 *v2;
    void *v3, *v4;
    struct s_14475d2f0_33 *v5;

    v1 = a2->f0x9c_32;
    if (((a1 == a2) | (uint8_t)sub_144e23920(v1)) != 0) {
        return 0;
    }
    v2 = (struct s_14475d2f0_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x650_64;
        v4 = (void *)v2->f0x660_64;
        if (sub_145203960(v3, v4, 88, 0) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v5 = (struct s_14475d2f0_33 *)sub_145203960(v3, v4, 87, 0);
        if (v5 == NULL) {
            return 0;
        }
        return (uint32_t)((v5->f0xd0_32 & 0x1fc0000) != 0x180000);
    }
    return 0;
}

uint64_t sub_14475d390(struct class_1466716f0 *a1)
{
    uint32_t v1, v6, v8;
    void *v2;
    uint8_t v3;
    struct s_14475d390_33 *v4;
    uint64_t v5;
    struct s_14475d390_34 *v7;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x80000) {
        return v1;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = a1->f0x68_32 == 0;
    if (((v2 == NULL) | v3) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    v4 = (struct s_14475d390_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 != NULL && (v4->f0x10_8 & 0x20) != 0 && v4->f0x898_64 != 0) {
        return (uint64_t)v4;
    }
    v5 = VCALL(v2, 67)(v2, 0);
    if (v5 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0x118_32 = v6;
    v4 = (struct s_14475d390_33 *)VCALL(v2, 68)(v2);
    a1->f0x11c_16 = (uint16_t)(uint64_t)v4;
    return (uint64_t)v4;
}

void sub_14475d450(struct class_1466716f0 *a1)
{
    struct s_14475d450_32 *v1;
    struct s_14475d450_33 *v2;
    struct s_14475d450_34 *v3;

    v1 = (struct s_14475d450_32 *)a1->f0x10_64;
    sub_1451ba480(((struct s_1401774e0_36 *)(a1)), 4);
    if (a1->f0x120_64 != 0) {
        sub_14475cde0(a1, 2); return;
    }
    sub_14475dd60(a1);
    if (a1->f0x120_64 != 0) {
        sub_14475cde0(a1, 2); return;
    }
    v2 = (struct s_14475d450_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        v3 = (struct s_14475d450_34 *)sub_1409df570(v1, 1, 1);
        if (v3 != NULL) {
            if ((uint8_t)sub_14525ef70(v3->f0x9c_32) != 0) {
                sub_14475cde0(a1, 7); return;
            }
        }
    }
    sub_14475cde0(a1, 3); return;
}

void sub_14475d4f0(struct class_1466716f0 *a1)
{
    struct s_14475d4f0_32 *v1;

    v1 = (struct s_14475d4f0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        sub_14475cde0(a1, 0); return;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 123) {
        sub_14475cde0(a1, 0); return;
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14475cde0(a1, 2); return;
}

void sub_14475d540(struct class_1466716f0 *a1)
{
    struct s_14475d540_32 *v1;
    struct s_1452dfc40_1 *v2, *v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_14475d540_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 123) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1452dfc40_1 *)a1->f0x120_64;
    if (v2 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfc40_1 *)a1->f0x120_64;
        if (v3 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v3)), ((char *)((void *)a1)) + 288);
        }
        a1->f0x120_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), v2, 0);
    }
    sub_144ecf9b0(); return;
}

void sub_14475d5e0(struct class_1466716f0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14475cde0(a1, 0); return;
    }
    return;
}

void sub_14475d600(struct class_1466716f0 *a1)
{
    struct s_14475d600_33 *v1;
    struct s_14475d600_34 *v2;
    uint64_t v3, v5;
    uint8_t v4;

    v1 = (struct s_14475d600_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14475d600_34 *)v1->f0x898_64;
        if (((v2 != NULL) & (v1->f0x10_8 >> 5)) == 1) {
            if ((uint8_t)sub_14475d1d0(a1, 0) != 0) {
                sub_14475cde0(a1, 10); return;
            }
            v3 = sub_1438569c0(v2->f0x9c_32);
            v4 = (uint8_t)sub_14501bf10(v1);
            if ((uint8_t)v3 == 0) {
                sub_14475cde0(a1, (uint32_t)v4 ^ 5); return;
            }
            sub_14475cde0(a1, (uint32_t)v4 ^ 9); return;
        }
    }
    if (a1->f0x120_64 != 0) {
        sub_14475cde0(a1, 2); return;
    }
    sub_14475dd60(a1);
    v5 = ((uint64_t)(a1->f0x120_64 == 0) << 2) + 2;
    sub_14475cde0(a1, v5); return;
}

void sub_14475d6b0(struct class_1466716f0 *a1)
{
    struct s_14475d6b0_32 *v1;
    uint128_t v2;
    uint64_t v3, v7, v8, v9, v11;
    struct s_14475d6b0_33 *v4;
    uint32_t v5;
    struct s_14475d6b0_34 *v6;
    bool v10;
    void *v12, *v13;
    uint128_t local_38;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_14475d6b0_32 *)a1->f0x10_64;
    v2 = sub_140440d80(v1);
    v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v3 != 0) {
        v4 = (struct s_14475d6b0_33 *)sub_144ecfea0(((void *)(v3)));
        v5 = v4->f0x10_32;
        local_38 = *(uint128_t *)v4;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v5, 1,   &v2);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            ((struct class_14651ad40 *)((struct class_14651ad40 *)v13))->ctor(((struct s_14040bfb0_1 *)(&g_14a954e40)), v2, 1, 0x3f000000, 1, 1);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v13)), 0);
            sub_14475dd10(*(uint32_u *)(a1->f0x10_64 + 156));
            sub_144ecf9b0(); return;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}

void sub_14475d7e0(struct class_1466716f0 *a1)
{
    uint32_t v1, v3;
    struct s_14475d7e0_33 *v2;
    struct s_145863ec0_1 *v4;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14475d7e0_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_145863ec0_1 *)v2->f0x898_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_145863ec0(v1, v4, 0, 1, a1->f0x11f_8))), 0);
            v3 = *(uint32_u *)(a1->f0x10_64 + 156);
        }
    }
    sub_14475dd10(v3);
    sub_144ecf9b0(); return;
}

void sub_14475d860(struct class_1466716f0 *a1)
{
    struct s_14475d860_33 *v1;
    struct s_14475d860_34 *v2;
    struct s_1419b8030_0 *v3;
    struct s_14475d860_35 *v4;
    uint64_t v5, v6, v7, v9;
    bool v8;
    void *v10, *v11;

    v1 = (struct s_14475d860_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14475d860_34 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x11f_8 == 1) {
        v3 = (struct s_1419b8030_0 *)sub_144e9dbe0(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_1419b8030(v3, 5, 0, 1);
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v11))->ctor(v2, 0, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v11)), 0); return;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}

void sub_14475d960(uint32_t a1)
{
    struct s_14475d960_32 *v1;
    struct s_14475d960_33 *v2;
    uint64_t v3;
    struct s_14475d960_34 *v4;
    struct s_14501bf10_0 *v5;

    v1 = (struct s_14475d960_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14475d960_33 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144eb3780(v2->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14475d960_34 *)sub_144db6390(((void *)(v3 + 64)), 0);
    if (v4 != NULL) {
        v5 = (struct s_14501bf10_0 *)sub_144dd7540(v4->f0x9c_32);
        if (v5 != NULL) {
            if ((uint8_t)sub_14501bf10(v5) != 0) {
                sub_14475dd10(a1); return;
            }
        }
    }
    return;
}

void sub_14475d9d0(struct class_1466716f0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14475d9d0_33 *v1;
    struct s_14475d9d0_34 *v2;
    struct s_1419b8030_0 *v3;
    struct s_14475d9d0_35 *v4;
    uint64_t v5, v6, v7, v9;
    bool v8;
    void *v10, *v11;
    uint64_t local_190;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14475d9d0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14475d9d0_34 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1419b8030_0 *)sub_144e9dbe0(v2->f0x9c_32);
    if (v3 != NULL) {
        sub_1419b8030(v3, 5, (a3 & 0xffffffffffffff00) | 3, 1);
    }
    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[92] = 0x40800000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_48 = 0;
    local_38 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    *(uint32_u *)&local_188[64] = 0x100007;
    *(uint32_u *)&local_188[212] = 0x42700000;
    local_190 = ((uint64_t)(sub_141212e60(v2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_188)))));
    sub_1412129f0(v2, &local_190);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v11))->ctor(v2, 2, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v11)), 0);
            return;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}

void sub_14475dc30(struct class_1466716f0 *a1)
{
    struct s_14475dc30_33 *v1;
    struct s_1450caf90_0 *v2;
    struct s_14475dc30_34 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v10;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_14475dc30_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1450caf90_0 *)v1->f0x898_64;
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v10))->ctor(v2, 0, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v10)), 0);
            sub_144ecf9b0(); return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

void sub_14475dd10(uint32_t a1)
{
    uint64_t v1;

    if ((uint8_t)sub_14475dd40(a1) != 0) {
        v1 = ((uint64_t)(((char *)(sub_141460980(a1))) + 17));
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
    }
    return;
}

int8_t sub_14475dd40(uint32_t a1)
{
    struct s_14475dd40_32 *v1;
    uint8_t v2;

    v1 = (struct s_14475dd40_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x11_8 & 2) >> 1;
    }
    return v2;
}

void sub_14475dd60(struct class_1466716f0 *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_14475dd60_32 *v2;
    void *v7, *v9, *v16, *v17;
    uint64_t v8, v11, v12, v13, v15;
    struct s_14475dd60_33 *v10;
    bool v14;
    uint16_t v18;
    uint8_t local_138[16];
    uint8_t local_128[258];

    if (a1->f0x120_64 != 0) {
        return;
    }
    v1 = a1->f0x118_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x10_64;
    v9 = ((char *)(v7)) + v3 * v2->f0x8_32;
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, ((void *)(v8)));
    if ((uint8_t)sub_1408fc870(((struct s_140090fb0_0 *)(v9)), ((struct s_14004dc20_0 *)(local_128)), ((char *)((void *)a1)) + 284, ((uint64_t)v6 & 0xffffffffffffff00) | 1, 0) == 0) {
        a1->f0x118_32 = 0x1ffff;
        a1->f0x11c_16 = 0;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 == v13) {
            v10->f0x10_32 = v10->f0x10_32 + 1;
            v15 = v10->f0x28_64 + v12;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
            v16 = (void *)v10->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v17);
            }
            v18 = a1->f0x11c_16;
            *(uint128_u *)local_138 = 0;
            ((struct class_146519000 *)((struct class_146519000 *)v17))->ctor(0, v9, v18, *(uint64_u *)local_138, __unset(stack_30));
            sub_1454d6430(((char *)((void *)a1)) + 288, ((struct s_1401774e0_36 *)(v17)));
            return;
        }
        v11 = v14 ? v11 : v13;
    }
    __trap("bp");
}

void sub_14475df30(struct class_1466716f0 *a1)
{
    struct s_14475df30_32 *v1, *v2;

    v1 = (struct s_14475df30_32 *)a1->f0x120_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        v2 = (struct s_14475df30_32 *)a1->f0x120_64;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, ((char *)((void *)a1)) + 288);
        }
    }
    a1->f0x120_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
