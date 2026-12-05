#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ea0ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400804c0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140327520.h"
#include "unsorted/14033c250.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405b6930.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1407fb110.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140d11850.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/140f6b540.h"
#include "unsorted/1414e6290.h"
#include "unsorted/14181d820.h"
#include "unsorted/141a5f530.h"
#include "unsorted/141a824f0.h"
#include "unsorted/142e95280.h"
#include "unsorted/142ea1940.h"
#include "unsorted/142ea1980.h"
#include "unsorted/143546380.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14529f340.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145362750.h"
#include "unsorted/1453e5f20.h"
#include "unsorted/14546c910.h"
#include "unsorted/145b27b80.h"

int32_t class_1463902b0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
            L_b27:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea1020(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9de70(((struct s_1400016d0_33 *)(this->f0x10_64)));
            return 0;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea1290(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea1050(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea15a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea14b0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea1700(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea15d0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea1890(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea1750(this);
            return 0;
        case 5:
            if (a3 == 1) {
                sub_142ea1910(this);
                return 0;
            }
            break;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        goto L_b27;
    }
    return 0;
}

int8_t class_1463902b0::vf28()
{
    bool v1;

    v1 = sub_144f200a0(this->f0x148_32) == 0;
    return v1;
}

void sub_142ea1020(struct class_1463902b0 *a1)
{
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), ((uint64_t)(uint8_t)sub_142ea1940(a1->f0x148_32) << 1) + 1); return;
}

void sub_142ea1050(struct class_1463902b0 *a1)
{
    uint32_t v1, v4, v7;
    struct s_142ea1050_33 *v2;
    struct s_142ea1050_34 *v3;
    struct s_142ea1050_35 *v5;
    struct s_14529f360_0 *v6;
    struct s_142ea1050_36 *v8;
    void *v9;
    uint16_t v10;
    uint64_t v11, v12, v13;
    uint128_t local_468;
    uint8_t local_458[16];
    uint128_t local_448;
    uint8_t local_438[16];
    uint8_t local_428[144];
    uint8_t local_398[756];

    v1 = *(uint32_u *)(((char *)(sub_144f200a0(a1->f0x148_32))) + 156);
    v2 = (struct s_142ea1050_33 *)sub_142e96e40(v1);
    if (v2 == NULL) {
        a1->f0x160_32 = 0x1ffff;
        return;
    }
    if ((uint8_t)(v2->f0xfa_8 - 9) > 2) {
        a1->f0x160_32 = 0x1ffff;
        return;
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x160_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v5 = (struct s_142ea1050_35 *)a1->f0x10_64;
    v6 = (struct s_14529f360_0 *)sub_144dd79f0(v5->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)&g_147ed1060;
    *(uint32_u *)local_438 = v7;
    *(uint64_u *)&local_438[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_438)), v7);
    *(uint32_u *)&local_438[4] = 0x3f000000;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_3();
    local_448 = *(uint128_u *)local_438;
    local_468 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_468, local_458);
    sub_145b27b80(v5, ((struct class_14641c458 *)(local_398)), local_458, ((struct s_140007b80_0 *)(&local_448)), 0, 0, 0, 0, 0xf853cacd);
    if (*(uint32_u *)&local_398[752] == 5) {
        v8 = (struct s_142ea1050_36 *)sub_14047f650(((struct class_14641c458 *)(local_398)), 0xffffffff);
        v9 = (void *)v8->f0x3c0_64;
        v10 = v8->f0x3c8_16;
        if (v10 != 0) {
            v11 = 0;
            for (;;) {
                if (*(uint64_u *)(((char *)(v9)) + v11) == (uint64_t)v2) goto L_142ea1203;
                v11 = v11 + 8;
                if ((uint64_t)v10 << 3 == v11) break;
            }
        }
        if (v10 != v8->f0x3ca_16) {
            v12 = v10;
            v13 = v10;
        } else {
            sub_141822980(((struct s_140145b90_0 *)(((char *)((void *)v8)) + 960)), (uint64_t)v10 + 16, v10);
            v12 = v8->f0x3c8_16;
            v9 = (void *)v8->f0x3c0_64;
            v13 = v12;
        }
        v8->f0x3c8_16 = (uint32_t)v12 + 1;
        sub_145302dc0(((char *)(v9)) + (v13 << 3), v2);
    }
L_142ea1203:
    sub_140f20540(v6, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)), ((struct class_1461bf888 *)(local_428)));
    class_14641c458__dtor((struct class_14641c458 *)local_398);
    return;
}

void sub_142ea1290(struct class_1463902b0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142ea1290_32 *v2;
    void *v5, *v7, *v9;
    struct s_142ea1290_33 *v6;
    struct s_1405bd470_0 *v8;
    struct s_142ea1290_34 *v10;
    struct s_142ea1290_35 *v11;
    struct s_142ea1290_36 *v12;
    uint128_t v13;
    uint8_t local_c48[16];
    uint128_t local_c38;
    uint128_t local_c28;
    uint8_t local_c18[16];
    uint8_t local_c08[32];
    uint8_t local_be8[1680];
    uint8_t local_558[32];

    v1 = a1->f0x160_32;
    if (v1 == 0x1ffff) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 6); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 6); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 6); return;
    }
    v6 = (struct s_142ea1290_33 *)a1->f0x10_64;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = (struct s_1405bd470_0 *)sub_144dd79f0(v6->f0x9c_32);
    if (v8 != NULL) {
        v9 = ((char *)((void *)a1)) + 360;
        if ((uint8_t)sub_1407fb410(v8, ((struct class_1461bf888 *)(v9))) != 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
        }
        local_c38 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_c38, local_c18);
        sub_1405bd470(v8, local_c18, 0, ((struct class_1461bf888 *)(v9)));
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), v6);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_be8)), ((struct class_1461bf888 *)(local_558)), 0);
    *(ptr_u *)local_c48 = local_be8;
    *(uint64_u *)&local_c48[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c48)));
    v10 = ((struct s_140080650_33 *)(*(ptr_u *)local_c48));
    if (v10 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_be8)));
        return;
    }
    for (;;) {
        v11 = (struct s_142ea1290_35 *)sub_1451f53e0(v10->f0x664_32);
        if (v11 != NULL && v11->f0x30_8 == 2 && v11 == v7) break;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c48)));
        v10 = ((struct s_140080650_33 *)(*(ptr_u *)local_c48));
        if (v10 == NULL) {
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_be8)));
            return;
        }
    }
    v12 = (struct s_142ea1290_36 *)sub_144f200a0(a1->f0x148_32);
    sub_140f6b540(((struct s_140acc9a0_0 *)(((char *)((void *)v10)) + 1360)), &local_c28);
    v13 = local_c28;
    *(ptr_u *)local_558 = local_c08;
    *(ptr_u *)&local_558[8] = (void *)sub_142ea1980;
    *(ptr_u *)local_c08 = v6;
    *(ptr_u *)&local_c08[8] = v7;
    *(ptr_u *)&local_558[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_558[24] = (void *)sub_140004380;
    *(uint128_t *)&local_c08[16] = v13;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_558)));
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), ((uint64_t)((uint8_t)sub_142e96e10(v12->f0x9c_32) ^ 1) << 2) + 2);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_be8)));
    return;
}

void sub_142ea14b0(struct class_1463902b0 *a1)
{
    struct s_142ea14b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[72];

    local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_78, local_68);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), local_68);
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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v8))->ctor(((struct s_1401013c0_1 *)(local_58)), *(uint32_u *)&g_147ed1074, 0xffffffff);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0);
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_142ea15a0(struct class_1463902b0 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct s_1401774e0_36 *)(a1)), 207) == 0) {
        return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
}

void sub_142ea15d0(struct class_1463902b0 *a1)
{
    struct s_142ea15d0_32 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7, *v8;
    uint32_t v9, v13, v14;
    struct s_145224ba0_1 *v11;
    struct s_142ea15d0_33 *v12;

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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = a1->f0x148_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                v11 = NULL;
            } else {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    v11 = NULL;
                } else {
                    v13 = v12->f0x30_32;
                    v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                    v11 = (struct s_145224ba0_1 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
                }
            }
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v8))->ctor_2(v11, 0.0, 0, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_142ea1700(struct class_1463902b0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_142ea1940(a1->f0x148_32) == 0) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_1453e5f20(((struct s_1401774e0_36 *)(a1)), 216) == 0) {
            return;
        }
        v1 = 4;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v1); return;
}

void sub_142ea1750(struct class_1463902b0 *a1)
{
    struct s_142ea1750_32 *v1;
    uint8_t local_488[16];
    uint32_t local_45c;
    uint8_t local_458[16];
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[144];
    uint8_t local_388[864];

    v1 = (struct s_142ea1750_32 *)a1->f0x10_64;
    if (sub_144dd79f0(v1->f0x9c_32) != 0) {
        local_448 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_448, local_458);
        local_45c = 0;
        sub_145362750(local_388);
        local_428 = *(uint128_t *)local_458;
        *(uint128_u *)local_488 = 0;
        if ((uint32_t)sub_144f413e0(&local_428, &local_45c, 1, 0, *(uint64_u *)local_488, __unset(stack_30), 1, ((uint64_t)(local_388)), 0) != 0) {
            *(float_u *)&local_458[8] = as_f32(local_45c) - *(float_u *)&g_147ed1164;
            local_438 = *(uint128_t *)local_458;
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_13(4, ((struct s_140007b80_0 *)(&g_14aaf3f98)), &local_438, 0x3dcccccd);
            sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v1->f0x9c_32))), ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)), ((struct class_1461bf888 *)(local_418)));
            class_14641c458__dtor((struct class_14641c458 *)local_388);
        }
    }
    return;
}

void sub_142ea1890(struct class_1463902b0 *a1)
{
    struct s_14529f360_0 *v1;
    float v2;
    uint64_t v3;

    if ((uint8_t)sub_142ea1940(a1->f0x148_32) == 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0); return;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = as_f32(a1->f0xd4_32);
        v3 = 5;
    } else {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 360))) != 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 5); return;
        }
        v2 = as_f32(a1->f0xd4_32);
        v3 = 5;
    }
    if (!(v2 > 5.0f)) {
        return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v3); return;
}

void sub_142ea1910(struct class_1463902b0 *a1)
{
    if ((uint8_t)sub_142ea1940(a1->f0x148_32) == 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0); return;
    }
    return;
}
