#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002ca50.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cac0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cc50.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002d130.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140038aa0.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/14006bb80.h"
#include "unsorted/1400738c0.h"
#include "unsorted/1400804c0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140103a80.h"
#include "unsorted/14013b010.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140155f70.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140308f80.h"
#include "unsorted/14033c250.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/14061ad70.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140989c90.h"
#include "unsorted/1425da060.h"
#include "unsorted/143833250.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e26e60.h"
#include "unsorted/144e27530.h"
#include "unsorted/144e27570.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e2b9f0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fe33d0.h"
#include "unsorted/145022f60.h"
#include "unsorted/145082f80.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/1452a2420.h"
#include "unsorted/145306e40.h"
#include "unsorted/1453722e0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_144e24ee0(struct class_146528920 *a1, struct s_144e25220_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14002d130_0 *v2;
    uint64_t v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x224_8 & 1) != 0) {
        return v1;
    }
    v2 = (struct s_14002d130_0 *)sub_144e24f50(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 != NULL) {
        if ((uint8_t)sub_14002d130(v2) != 0) {
            return v1;
        }
    }
    if ((a1->f0x305_8 & 0x10) != 0) {
        v3 = ((struct class_146528920 *)(a1))->vf50(a2);
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    return 0;
}

void *sub_144e24f50(uint32_t a1)
{
    uint16_t v1;
    struct s_144e24f50_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 23) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140309110_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x178_64 + v2->f0x170_64);
        }
    }
    return NULL;
}

int8_t class_146528920::vf50(struct s_14002cd70_0 *a2)
{
    void *v1, *v2;
    uint32_t v3, v5;
    struct s_14002d130_0 *v4;
    struct s_144e24fa0_32 *v6;
    struct s_144e24fa0_33 *v7;
    struct s_144e24fa0_37 *v8;
    struct s_144e24fa0_36 *v9;
    uint8_t v10;
    struct s_144e24fa0_38 *v11;
    struct s_144e24fa0_34 *v12, *v13, *v14;
    uint8_t local_bd8[16];
    uint8_t local_bc8[1680];
    uint8_t local_538[1312];

    if ((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf50(a2) == 0) {
        return 0;
    }
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14002d130_0 *)sub_144e24f50(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_14002d130(v4) != 0) {
            return 0;
        }
        v5 = *(uint32_u *)v2;
    } else {
        v5 = v3;
    }
    v6 = (struct s_144e24fa0_32 *)sub_144fbbe70(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_14002ca50(((struct s_14002ca50_0 *)(v6->f0x40_64)), v6->f0x80_8) == 0) {
            return 0;
        }
    }
    v7 = (struct s_144e24fa0_33 *)sub_144e251a0(((struct s_140001440_32 *)(v1)));
    if (v7 != NULL) {
        v8 = (struct s_144e24fa0_37 *)sub_144e2a320(v7->f0x9c_32);
        if (v8 != NULL && (v8->f0x14_8 & 1) != 0) {
            if ((uint8_t)sub_143834ef0(((struct s_14018d460_32 *)(v1))) != 0) {
                return 0;
            }
        }
    }
    if ((this->f0x305_8 & 0x10) != 0) {
        if ((uint8_t)sub_144e25320(((struct s_1400016d0_33 *)(v1))) == 0) {
            return 0;
        }
    }
    if ((this->f0x308_8 & 2) != 0) {
        sub_1453725b0(((struct s_144ee9d60_0 *)(local_538)), ((struct class_146208640 *)(*(uint64_u *)(((char *)(v1)) + 56))));
        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_bc8)), ((struct class_1461bf888 *)(local_538)), 0);
        *(ptr_u *)local_bd8 = local_bc8;
        *(uint64_u *)&local_bd8[8] = 0;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bd8)));
        v9 = ((struct s_140080650_33 *)(*(ptr_u *)local_bd8));
        if (v9 != NULL) {
            v10 = 0;
            do {
                v11 = (struct s_144e24fa0_38 *)sub_1451f53e0(v9->f0x664_32);
                if (v11 != NULL && v11->f0x30_8 == 2) {
                    v10 = v10 | (*(int16_u *)(*(uint64_u *)*(uint64_u *)(v11->f0x20_64 + 248) + 534) > -1);
                }
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bd8)));
                v9 = ((struct s_140080650_33 *)(*(ptr_u *)local_bd8));
            } while (v9 != NULL);
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bc8)));
            if ((v10 & 1) != 0) {
                if (sub_144e67260(this->f0x120_32) == 0) {
                    return 0;
                }
            }
        } else {
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bc8)));
        }
    }
    v12 = (struct s_144e24fa0_34 *)sub_144e67260(this->f0x120_32);
    if (v12 == NULL) {
        return 1;
    }
    v13 = (struct s_144e24fa0_34 *)sub_145082f80(((struct s_140aee4c0_36 *)(*(uint64_u *)*(uint64_u *)(v12->f0x20_64 + 248))));
    if ((uint8_t)(uint64_t)v13 == 0) {
        v12 = v13;
    } else {
        v14 = (struct s_144e24fa0_34 *)sub_144fe33d0(v12->f0x9c_32);
        if ((uint8_t)(uint64_t)v14 == 0) {
            v12 = v14;
        } else {
            v12 = (struct s_144e24fa0_34 *)sub_145306e40(v12);
            if ((uint8_t)(uint64_t)v12 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

void *sub_144e251a0(struct s_144e251a0_0 *a1)
{
    struct s_144e251a0_32 *v1;
    struct s_144e251a0_33 *v2;
    uint8_t v3;
    void *v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_144e251a0_32 *)sub_1450ed6c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144e251a0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x30_8;
    if (v3 == 2) {
        return (uint8_t)(v2->f0xfa_8 - 12) < 3 ? (void *)v2 : NULL;
    }
    if (v3 != 4) {
        return NULL;
    }
    v4 = *(ptr_u *)(((char *)(sub_1450ed6c0(v2->f0x9c_32))) + 16);
    if (v4 != NULL && *(uint8_t *)(((char *)(v4)) + 48) == 2 && (uint8_t)(*(uint8_t *)(((char *)(v4)) + 250) - 12) <= 2) {
        return v4;
    }
    return NULL;
}

int8_t class_146535450::vf50(struct s_14002cd70_0 *a2)
{
    uint64_t v1, v5;
    uint8_t v2, v8;
    struct s_144e25220_35 *v3;
    uint32_t v4;
    struct s_144e25220_32 *v6;
    struct s_144e25220_34 *v7;
    struct s_144e25220_33 *v9;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (a2->f0x155_8 == 13) {
        if (*(uint8_t *)(v1 + 48) != 3) {
            v2 = 0;
        } else {
            v3 = (struct s_144e25220_35 *)sub_1450f21c0(*(uint32_u *)(v1 + 156));
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v2 = (v3->f0x15_8 & 0x20) >> 5;
            }
        }
    } else {
        v2 = 0;
    }
    v4 = *(uint32_u *)(v1 + 156);
    v5 = ((uint64_t)(sub_144e98ba0(v4)));
    v6 = (struct s_144e25220_32 *)sub_144dd1230(v4);
    if (v6 != NULL) {
        if ((v6->f0x10_8 & 1) != 0 && (v5 == 0 || ((*(uint8_t *)(v5 + 232) & 1) == 0 && (*(uint8_t *)(v5 + 16) & 0x40) == 0))) {
            v7 = (struct s_144e25220_34 *)sub_1402c4ea0(a2);
            v8 = v7->f0x1a_8;
            if (((v8 >> 5) & ((v7->f0x1c_8 & 8) == 0)) == 0 && v7->f0x28_64 == 0 && (~v2 & ((v8 & 0x10) == 0)) != 0) {
                return 0;
            }
        }
    }
    if ((*(uint8_t *)(v1 + 238) & 0x40) != 0) {
        return 0;
    }
    v9 = (struct s_144e25220_33 *)this->f0x110_64;
    if (v9 != NULL && (v9->f0x56_8 & 1) != 0) {
        return 0;
    }
    return 1;
}

int32_t sub_144e25320(struct s_144e25320_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v6, v7, v8, v9;
    uint32_t v2, v5, v10;
    struct s_144e25a70_0 *v3;
    int32_t v4;

    v1 = sub_144e25fa0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v2;
    }
    if ((uint8_t)v1 == 0 || (a1->f0xb0_8 & 0x10) == 0) {
        return v2;
    }
    v3 = (struct s_144e25a70_0 *)sub_144e258f0(a1);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (uint32_t)sub_144e25b70(a1);
    if (v4 < 1) {
        return v2;
    }
    v5 = 0;
    do {
        if ((uint8_t)sub_144e25410(v3, v5) == 0) goto continue_b6;
        v6 = sub_144e25460(a1, v5);
        v7 = sub_144e25430(a1, v5);
        v8 = sub_144e25e30(a1, v5);
        v9 = sub_144e25e90(a1, v5, 0.01f);
        if ((uint8_t)v6 == 0 && (uint8_t)v7 == 0 && (uint8_t)v8 != 0 && (uint8_t)v9 == 0) {
            v2 = 0;
            break;
        }
    continue_b6:
        v10 = v5 + 1;
        v5 = v10;
    } while ((uint32_t)v4 != v5);
    return v2;
}

int8_t sub_144e25410(struct s_144e25a70_0 *a1, int32_t a2)
{
    bool v1;

    v1 = sub_144e25a10(a1, (uint32_t)a2) != 0;
    return v1;
}

int8_t sub_144e25430(struct s_144e25490_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144e25490(a1, a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144e25570(a1, a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_144e25460(struct s_144e25680_0 *a1, int32_t a2)
{
    uint8_t v1;
    uint8_t local_28[33];

    *(uint8_t *)&local_28[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_28))) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint8_t *)&local_28[32];
    }
    return v1 & 1;
}

int32_t sub_144e25490(struct s_144e25490_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144e25a70_0 *v2, *v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 256);
    if (v1 != (uint64_t)class_1462e68f0__vf32) {
        v2 = (struct s_144e25a70_0 *)((fn_t)v1)(a1, class_1462e68f0__vf32);
    } else {
        v2 = (struct s_144e25a70_0 *)sub_144e258f0(a1);
    }
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_144e25a70_0 *)sub_144e254e0(v2, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_144e254e0(struct s_144e25a70_0 *a1, int32_t a2)
{
    struct s_144e254e0_32 *v1;
    uint64_t v2;

    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_144e254e0_32 *)sub_144e25a70(a1, (uint32_t)a2);
    v2 = sub_144e25cf0(v1, (uint32_t)a2);
    return sub_144e25530(((struct s_140007c20_0 *)(v1->f0x170_64)), ((struct s_14002ca80_1 *)(v1->f0x1a8_64)), (uint16_t)v2);
}

int8_t sub_144e25530(struct s_144e3f970_0 *a1, struct s_144e25530_1 *a2, int16_t a3)
{
    uint64_t v1;

    if (a3 != -1) {
        if (*(int8_t *)(a2->f0x20_64 + (int64_t)a3 * 112 + 1) <= -1) {
            v1 = sub_144e3f970(a1, (uint16_t)a3);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

int32_t sub_144e25570(struct s_144e25570_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144e25a70_0 *v2, *v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 256);
    if (v1 != (uint64_t)class_1462e68f0__vf32) {
        v2 = (struct s_144e25a70_0 *)((fn_t)v1)(a1, class_1462e68f0__vf32);
    } else {
        v2 = (struct s_144e25a70_0 *)sub_144e258f0(a1);
    }
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_144e25a70_0 *)sub_144e255c0(v2, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_144e255c0(struct s_144e25a70_0 *a1, int32_t a2)
{
    struct s_144e255c0_32 *v1;
    uint64_t v2;

    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_144e255c0_32 *)sub_144e25a70(a1, (uint32_t)a2);
    v2 = sub_144e25cf0(v1, (uint32_t)a2);
    return sub_144e25610(((struct s_14002cd70_38 *)(v1->f0x170_64)), ((struct s_14002ca80_1 *)(v1->f0x1a8_64)), (uint16_t)v2);
}

int8_t sub_144e25610(struct s_144e25610_0 *a1, struct s_144e25610_1 *a2, int16_t a3)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;
    int16_t v5;
    uint8_t v6;

    if (a3 == -1) {
        return 0;
    }
    v1 = (void *)a2->f0x20_64;
    v2 = *(uint64_u *)(((char *)(v1)) + (int64_t)a3 * 112);
    if ((int16_t)v2 > -1) {
        return 0;
    }
    if (a1 == NULL) {
        if (!((v2 >> 9) & 1)) {
            return 1;
        }
    } else {
        v3 = (void *)a1->f0x158_64;
        v4 = (uint32_t)a3;
        v5 = *(uint16_u *)(a1->f0x180_64 + (v4 << 1));
        if (v5 == -1) {
            v6 = 1;
        } else {
            v6 = v3 == NULL;
        }
        if (v6 == 0 && (*(uint8_t *)(((char *)(v3)) + (uint64_t)(uint32_t)v5 * 24 + 21) & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144e25680(struct s_144e25680_0 *a1, int32_t a2, struct s_144e25680_2 *a3)
{
    uint64_t rbp;
    struct s_144e25680_34 *v1;
    struct s_144e25a70_0 *v2;
    uint64_t v3, v4, v5;
    uint32_t v6, v7;
    uint8_t local_30[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2624) == (uint64_t)a1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2648) == (uint32_t)a2) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1 = ((struct s_1405d4600_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            a3->f0x20_64 = v1->f0xa68_64;
            *(v256_u *)a3 = *(v256_u *)(((char *)((void *)v1)) + 2632);
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    if (a1 == NULL) {
        return 0;
    }
    if (a2 < 1) {
        return 0;
    }
    if ((a1->f0xb0_32 & 0x10) == 0) {
        return 0;
    }
    v2 = (struct s_144e25a70_0 *)sub_144e258f0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 648);
    if (v3 != (uint64_t)class_1462e6510__vf81) {
        v4 = ((fn_t)v3)(a1);
    } else {
        v4 = class_1462e6510__vf81((struct class_1462e6510 *)a1);
    }
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    if ((int32_t)sub_144e25b70(a1) > a2) {
        v5 = ((uint64_t)(sub_144e25850(v2, (uint32_t)a2)));
        if (v5 != 0) {
            sub_144e25ab0(v2, ((struct s_1402c5990_0 *)(local_30)), (uint32_t)a2);
            v6 = *(uint32_u *)local_30;
            v7 = v6 != 0;
            if (v6 == 0) {
                return v7;
            }
            a3->f0x0_64 = (uint64_t)v2;
            a3->f0x8_64 = v5;
            a3->f0x10_32 = a2;
            a3->f0x18_64 = *(uint64_u *)local_30;
            a3->f0x20_8 = (uint8_t)sub_144e25bc0(v2, (uint32_t)a2, 0);
            return v7;
        }
    }
    return 0;
}

void *sub_144e25850(struct s_144e25a70_0 *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_144e25a10(a1, (uint32_t)a2)));
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

int8_t class_1462e6510__vf81(struct class_1462e6510 *self)
{
    uint64_t v1, v2;

    v1 = (uint64_t)self->vt->vf21;
    if (v1 != (uint64_t)class_1462e6510__vf21) {
        v2 = ((fn_t)v1)(self, class_1462e6510__vf21);
    } else {
        v2 = class_1462e6510__vf21(self);
    }
    return v2 != 0;
}

uint64_t class_1462e6510__vf21(struct class_1462e6510 *self)
{
    struct s_144e258a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144e258a0_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(self)));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144e25940(((struct s_140007c20_0 *)(v1->f0x170_64)), v1->f0x1a0_64)));
        if (v2 != 0) {
            return v2;
        }
    }
    return ((uint64_t)(sub_144e25a00(((struct class_146568df0 *)(self->f0xf0_64)))));
}

uint64_t sub_144e258f0(struct s_144e258f0_0 *a1)
{
    uint64_t v1;
    void *v2;

    if ((a1->f0x30_8 & 0xfe) == 2) {
        v1 = ((uint64_t)(sub_144e25990(a1->f0x9c_32)));
        if (v1 != 0) {
            v2 = (void *)(v1 + 24);
            return *(uint64_u *)v2;
        }
    }
    if ((a1->f0xb0_8 & 0x10) == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 56;
    return *(uint64_u *)v2;
}

void *sub_144e25940(struct s_144e25940_0 *a1, uint64_t a2)
{
    struct s_144e25940_33 *v1;

    if (a1 == NULL) {
        return (void *)a2;
    }
    a2 = *(uint64_u *)(a1->f0x100_64 + 416);
    if (a2 != 0) {
        return (void *)a2;
    }
    v1 = (struct s_144e25940_33 *)a1->f0x468_64;
    if (v1 == NULL) {
        v1 = (struct s_144e25940_33 *)a1->f0x4a0_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return *(ptr_u *)(v1->f0x100_64 + 416);
}

void *sub_144e25990(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    uint8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf411 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void *sub_144e25a00(struct s_144e25a00_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x10_64;
}

void *sub_144e25a10(struct s_144e25a70_0 *a1, int32_t a2)
{
    struct s_144e25a10_32 *v1;
    int16_t v2;
    void *v3;

    if (a2 != -1) {
        v1 = (struct s_144e25a10_32 *)sub_144e25a70(a1, (uint32_t)a2);
        v2 = (uint16_t)sub_144e25cf0(v1, (uint32_t)a2);
        if (v2 != -1) {
            v3 = *(ptr_u *)(v1->f0x1a8_64 + 64);
            if (v3 != NULL) {
                return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v3 + 8) + ((uint64_t)(uint32_t)v2 << 3));
            }
        }
    }
    return NULL;
}

void *sub_144e25a70(struct s_144e25a70_0 *a1, int32_t a2)
{
    struct s_144e25a70_32 *v1;
    uint64_t v2;

    v1 = (struct s_144e25a70_32 *)a1->f0x170_64;
    if (v1 != NULL && v1->f0x498_64 != 0) {
        v2 = ((uint64_t)(sub_144e25c30(a1, (uint32_t)a2)));
        a1 = (struct s_144e25a70_0 *)(v2 != 0 ? v2 : (uint64_t)a1);
    }
    return (void *)a1;
}

uint64_t sub_144e25ab0(struct s_144e25a70_0 *a1, struct s_144e25ab0_1 *a2, int32_t a3)
{
    struct s_144e25b10_0 *v1;
    uint64_t v2;

    if (a3 < 0) {
        a2->f0x0_64 = 0xffffffff00000000;
        return 0xffffffff00000000;
    }
    v1 = (struct s_144e25b10_0 *)sub_144e25a70(a1, (uint32_t)a3);
    v2 = sub_144e25cf0(((struct class_146208640 *)(v1)), (uint32_t)a3);
    return sub_144e25b10(v1, a2, (uint16_t)v2);
}

uint64_t sub_144e25b10(struct s_144e25b10_0 *a1, struct s_144e25b10_1 *a2, int16_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 == -1) {
        a2->f0x0_64 = 0xffffffff00000000;
        v1 = 0xffffffff00000000;
    } else {
        a2->f0x4_16 = (uint16_t)sub_14002ca80(((struct s_14002cd70_38 *)(a1->f0x170_64)), ((struct s_14002ca80_1 *)(a1->f0x1a8_64)), (uint16_t)a3);
        a2->f0x6_16 = 0xffff;
        v2 = a1->f0x10_32;
        if (v2 == 0) {
            a2->f0x0_32 = 1;
            v1 = v2;
        } else {
            a2->f0x0_32 = v2;
            v1 = v2;
        }
    }
    return v1;
}

int32_t sub_144e25b70(struct s_144e25b70_0 *a1)
{
    uint64_t v1;
    struct s_144e25b70_32 *v2;
    uint32_t v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 168);
    if (v1 != (uint64_t)class_1462e6510__vf21) {
        v2 = (struct s_144e25b70_32 *)((fn_t)v1)(a1);
    } else {
        v2 = (struct s_144e25b70_32 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    }
    if (v2 == NULL) {
        v3 = *(uint16_u *)(VCALL(a1, 22)(a1)   + 108);
    } else {
        v3 = v2->f0x1d4_32;
    }
    return v3;
}

int8_t sub_144e25bc0(struct s_144e25a70_0 *a1, int32_t a2, uint8_t a3)
{
    struct s_144e25bc0_32 *v1;
    uint64_t v2;

    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_144e25bc0_32 *)sub_144e25a70(a1, (uint32_t)a2);
    v2 = sub_144ee3c10(v1, (uint32_t)a2);
    if (a3 == 0 || (int16_t)v2 >= *(int16_u *)(v1->f0x1a8_64 + 50)) {
        return sub_144e3f970(((struct s_140007c20_0 *)(v1->f0x170_64)), (uint16_t)v2);
    }
    if ((v1->f0x1b8_8 & 1) != 0) {
        return (v1->f0x1a_8 & 0x20) == 0;
    }
    return 0;
}

void *sub_144e25c30(struct s_144e25c30_0 *a1, int32_t a2)
{
    struct s_144e25c30_32 *v1;
    struct s_144e25c30_33 *v2;
    uint32_t v3;
    uint32_t local_2c;
    uint8_t local_28;

    if (a2 == -1) {
        a1 = NULL;
        return (void *)a1;
    }
    if ((uint16_t)sub_144e25cf0(a1, (uint32_t)a2) != 0xffff) {
        return (void *)a1;
    }
    v1 = (struct s_144e25c30_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        a1 = NULL;
        return (void *)a1;
    }
    sub_14002cb00(a1, &local_2c, (uint32_t)a2);
    v2 = (struct s_144e25c30_33 *)v1->f0x488_64;
    if (v2 == NULL) {
        a1 = NULL;
        return (void *)a1;
    }
    v3 = local_2c;
    for (;;) {
        sub_14002cac0(((struct s_14002cb00_35 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x100_64 + 424) + 24) + 24))), ((struct s_14002cac0_1 *)(&local_28)), v3);
        if (local_28 == 1) break;
        v2 = (struct s_144e25c30_33 *)v2->f0x478_64;
        if (v2 == NULL) {
            a1 = NULL;
            return (void *)a1;
        }
    }
    a1 = (struct s_144e25c30_0 *)v2->f0x100_64;
    return (void *)a1;
}

int32_t sub_144e25cf0(struct s_144e25cf0_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint32_t v1;
    struct s_144e25cf0_32 *v2;
    int64_t v3;
    struct s_144e25cf0_33 *v4;
    int32_t v5;
    bool v6, v8;
    struct s_144e25cf0_34 *v7, *v10, *v13;
    struct s_144e25cf0_36 *v9, *v12;
    struct s_144e25cf0_35 *v11;
    void *v14;
    uint64_t v15;
    uint32_t local_24;

    v1 = (rax & 0xffffffffffff0000) | 0xffff;
    if (a2 == -1) {
        return v1;
    }
    v2 = (struct s_144e25cf0_32 *)a1->f0x170_64;
    v3 = (uint32_t)a2;
    if (v2 == NULL) {
        v4 = (struct s_144e25cf0_33 *)a1->f0x1a8_64;
        sub_14002cb00(a1, &local_24, (uint32_t)a2);
        return sub_14006bb80(((void *)(v4->f0x20_64)), v4->f0x34_16, local_24);
    }
    v5 = v2->f0x1c4_32;
    v6 = a2 < 0;
    if (v6 || v5 <= a2) {
        if (v6) {
            return v1;
        }
        v7 = (struct s_144e25cf0_34 *)v2->f0x100_64;
        v8 = v7->f0x1a0_64 == 0;
        if (v8) {
            v9 = (struct s_144e25cf0_36 *)v2->f0x468_64;
            if (v9 == NULL) {
                v9 = (struct s_144e25cf0_36 *)v2->f0x4a0_64;
            }
            v10 = (struct s_144e25cf0_34 *)v9->f0x100_64;
        } else {
            v10 = v7;
        }
        v11 = (struct s_144e25cf0_35 *)v10->f0x178_64;
        if ((int32_t)v11->f0x1d4_32 <= a2) {
            return ((uint64_t)v11 & 0xffffffffffff0000) | 0xffff;
        }
        do {
            if (v8) {
                v12 = (struct s_144e25cf0_36 *)v2->f0x468_64;
                if (v12 == NULL) {
                    v12 = (struct s_144e25cf0_36 *)v2->f0x4a0_64;
                }
                v13 = (struct s_144e25cf0_34 *)v12->f0x100_64;
            } else {
                v13 = v7;
            }
            v11 = (struct s_144e25cf0_35 *)sub_144e2c200(((struct class_146699e40 *)(v13->f0x178_64)), (uint32_t)v3);
            if ((uint32_t)(uint64_t)v11 == -1) {
                return ((uint64_t)v11 & 0xffffffffffff0000) | 0xffff;
            }
            v3 = (uint32_t)(uint64_t)v11;
        } while ((int32_t)(uint64_t)v11 >= v5);
        v14 = (void *)v2->f0x1c8_64;
        if ((*(uint8_t *)(((char *)(v14)) + v3 * 6 + 4) & 4) != 0) {
            v15 = v3 * 3;
            return (uint32_t)*(uint16_u *)(((char *)(v14)) + (v15 << 1) + 2);
        }
        return ((uint64_t)v3 & 0xffffffffffff0000) | 0xffff;
    }
    v14 = (void *)v2->f0x1c8_64;
    if ((*(uint8_t *)(((char *)(v14)) + v3 * 6 + 4) & 4) == 0) {
        return v1;
    }
    v15 = v3 * 3;
    return (uint32_t)*(uint16_u *)(((char *)(v14)) + (v15 << 1) + 2);
}

int32_t sub_144e25e30(struct s_144e25680_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint8_t local_28[33];

    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 0xffffffff;
    *(uint64_u *)&local_28[24] = 0xffffffff00000000;
    *(uint8_t *)&local_28[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_28))) == 0 || *(uint8_t *)&local_28[32] != 0) {
        v1 = 0;
    } else {
        v1 = sub_144e25f30(((struct s_14076c8d0_32 *)(local_28)));
    }
    return v1;
}

int8_t sub_144e25e90(struct s_144e25680_0 *a1, int32_t a2, float a3)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint8_t local_58[33];

    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0xffffffff;
    *(uint64_u *)&local_58[24] = 0xffffffff00000000;
    *(uint8_t *)&local_58[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_58))) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144e25f30(((struct s_14076c8d0_32 *)(local_58)));
        if ((uint8_t)v2 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(a1, (uint32_t)a2,   &v3);
            v1 = sub_144e26d20(((struct s_14076c8d0_32 *)(local_58)), a1, (uint32_t)a2, v3, a3);
        } else {
            v1 = (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return v1;
}

int32_t sub_144e25f30(struct s_144e26140_0 *a1)
{
    struct s_144e25f30_32 *v1, *v2;

    v1 = (struct s_144e25f30_32 *)sub_144e26140(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_144e25f30_32 *)sub_144e25f70(v1->f0x1ac_8, v1->f0x18c_32);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_144e25f70(uint8_t a1, float a2)
{
    if (a1 > 1) {
        return f32_lessgreater(a2, 0.0f) | f32_unordered(a2, 0.0f) | (a1 != 4);
    }
    return 0;
}

int32_t sub_144e25fa0(struct s_144e25fa0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_14002cd70(((struct s_14002cd70_0 *)(a1->f0x38_64)));
}

uint64_t sub_144e25fc0(struct s_144e25680_0 *a1, int32_t a2)
{
    uint64_t v1;
    struct s_144e26080_0 *v2;
    uint8_t local_38[33];

    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0xffffffff;
    *(uint64_u *)&local_38[24] = 0xffffffff00000000;
    *(uint8_t *)&local_38[32] = 0;
    v1 = sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_38)));
    if ((uint8_t)v1 == 0 || *(uint8_t *)&local_38[32] != 0) {
        return v1;
    }
    if ((uint8_t)sub_144e26050(((struct s_14076c8d0_32 *)(local_38))) != 0) {
        return sub_144e26e60(a1, (uint32_t)a2, 1);
    }
    v2 = (struct s_144e26080_0 *)sub_144e26140(((struct s_14076c8d0_32 *)(local_38)));
    return sub_144e26080(v2);
}

int8_t sub_144e26050(struct s_144e26140_0 *a1)
{
    struct s_144e26050_32 *v1;
    uint8_t v2;

    v1 = (struct s_144e26050_32 *)sub_144e26140(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1ac_8 == 0;
    }
    return v2;
}

float sub_144e26080(struct s_144e26080_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint128_t v4, v7;
    float v5, v6;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = a1->f0x8c_8;
    if (v1 == 1) {
        return 0.0f;
    }
    v2 = a1->f0x1ac_8;
    if ((uint8_t)sub_144e25f70(v2, a1->f0x18c_32) == 0) {
        return 0.0f;
    }
    if ((uint8_t)sub_144e27570(a1, &local_2c, &local_30) == 0) {
        v3 = 0;
    } else {
        if ((uint8_t)(v2 - 2) > 2) {
            v4 = 0;
            v5 = as_f32(local_30);
            v6 = as_f32(local_2c);
            v7 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v5, as_f32((uint32_t)v4))));
            return (as_f32((uint32_t)v7) - v6) / (v5 - v6);
        }
        if (v1 != 0 && v1 != 2) {
            v4 = 0;
        } else {
            v4 = a1->f0x160_32;
        }
        v5 = as_f32(local_30);
        v6 = as_f32(local_2c);
        v7 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v5, as_f32((uint32_t)v4))));
        v3 = as_u32((as_f32((uint32_t)v7) - v6) / (v5 - v6));
    }
    return as_f32(v3);
}

void *sub_144e26140(struct s_144e26140_0 *a1)
{
    uint64_t v1, v2, v8, v9, v11, v13, v17, v30, v32, v45, v47, v49, v53, v68, v71, v75, v79, v81, v82,
        v84, v94, v101, v104, v108, v110, v112, v113, v115, v125;
    struct s_144e26140_34 *v3;
    struct s_144e26140_35 *v4;
    uint16_t v5, v38, v39, v41, v77, v107;
    uint8_t v6, v35, v70, v73, v74, v106;
    struct s_144e26140_37 *v7, *v10, *v33, *v43, *v46, *v80, *v83, *v111, *v114;
    void *v12, *v31, *v44, *v48, *v67, *v76, *v103;
    uint32_t v14, v15, v18, v21, v22, v50, v51, v54, v57, v58, v69, v85, v86, v87, v89, v90, v95, v105,
        v109, v116, v117, v118, v120, v121, v126;
    bool v16, v19, v24, v28, v52, v55, v60, v64, v88, v93, v96, v97, v100, v119, v124, v127, v128, v131;
    int64_t v20, v23, v25, v26, v27, v56, v59, v61, v62, v63, v91, v92, v98, v99, v122, v123, v129, v130;
    struct s_144e26140_44 *v29;
    struct s_144e26140_45 *v34;
    struct s_144e26140_46 *v36;
    struct s_144e26140_47 *v37;
    struct s_144e26140_53 *v40;
    struct s_144e26140_50 *v42;
    struct s_144e26140_48 *v65;
    struct s_144e26140_38 *v66;
    struct s_144e26140_40 *v72;
    struct s_144e26140_51 *v78;
    struct s_144e26140_41 *v102;
    uint8_t local_50[16];

    if (a1->f0x10_32 == -1) {
        return NULL;
    }
    if (a1->f0x20_8 != 0) {
        return NULL;
    }
    v1 = a1->f0x18_64;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return (void *)a1->f0x8_64;
    }
    v3 = ((struct s_144e26140_34 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return (void *)a1->f0x8_64;
    }
    if ((uint16_t)(v1 >> 32) == 0xfffe) {
        return (void *)a1->f0x8_64;
    }
    v4 = (struct s_144e26140_35 *)v3->f0x30_64;
    if (v4 == NULL) {
        return (void *)a1->f0x8_64;
    }
    v5 = (uint16_t)sub_1403dc2f0(v3, v1 >> 32);
    if (v5 > 0xfffd) {
        return (void *)a1->f0x8_64;
    }
    v6 = *(uint8_t *)(v4->f0x8_64 + ((uint64_t)v5 << 2));
    if (v6 == 255) {
        return (void *)a1->f0x8_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v7->f0x12e8_16 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v8 == 0) {
            v9 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v10 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v10->f0x1440_8 = 1;
                v11 = sub_1400063f0();
                v10->f0x1438_64 = v11;
                v12 = ((char *)((void *)v10)) + 5176;
            } else {
                v12 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v11 = *(uint64_u *)v12;
            }
            if (v11 != v9) {
                v13 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v11 = sub_1400063f0();
                    *(uint64_u *)v12 = v11;
                }
                if (v11 != v13) {
                    v14 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b141:
                        if ((v14 & 0x1ff0000) == 0) {
                            v15 = *(uint32_u *)&g_14a95deb8;
                            v16 = v14 == v15;
                            *(uint32_u *)&g_14a95deb8 = v16 ? v14 + 1 : v15;
                            if (v16) break;
                            v14 = v16 ? (uint64_t)v14 : (uint64_t)v15;
                        } else {
                            v17 = v14;
                            v18 = *(uint32_u *)&g_14a95deb8;
                            v19 = v14 == v18;
                            *(uint32_u *)&g_14a95deb8 = v19 ? v14 + 256 : v18;
                            if (v14 != v18) {
                                v14 = v19 ? v17 : (uint64_t)v18;
                                continue;
                            }
                            v20 = *(uint64_u *)&g_14a95dec0;
                            v21 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v22 = v21;
                            while (v22 != 0) {
                                if (v20 < 4294967296) {
                                    pause();
                                    v20 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v23 = *(uint64_u *)&g_14a95dec0;
                                    v24 = v20 == v23;
                                    *(uint64_u *)&g_14a95dec0 = v24 ? v20 + -4294967296 : v23;
                                    v25 = v24 ? v20 : v23;
                                    if (v20 == v25) {
                                        v14 = v17;
                                        goto continue_b141;
                                    }
                                    v20 = v25;
                                }
                                v22 = v22 - 1;
                            }
                            v26 = *(uint64_u *)&g_14a95dec0;
                            do {
                                *(uint64_u *)local_50 = v26;
                                for (; v26 <= 4294967295; v26 = *(uint64_u *)local_50) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_50) != 0) {
                                        v14 = v17;
                                        goto continue_b141;
                                    }
                                }
                                v27 = *(uint64_u *)&g_14a95dec0;
                                v28 = v26 == v27;
                                *(uint64_u *)&g_14a95dec0 = v28 ? v26 + -4294967296 : v27;
                                v26 = v28 ? v26 : v27;
                            } while (*(uint64_u *)local_50 != (uint64_t)v26);
                            v14 = v17;
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
        v29 = (struct s_144e26140_44 *)v3->f0x38_64;
        if (v29 == NULL) {
            v30 = 0xffffffff;
        } else {
            *(ptr_u *)&local_50[8] = v7;
            v31 = (void *)*(uint64_t __seg_gs *)0x58;
            v32 = v29->f0xa8_64;
            v33 = ((struct s_14002dab0_33 *)(*(ptr_u *)v31));
            v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v31)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v35 = v34->f0x8_8;
            v30 = 0;
            v36 = ((struct s_140038110_0 *)(((char *)((void *)v33)) + 4848));
            for (;;) {
                if (v35 == 0) {
                    sub_1455db994();
                    v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v35 = v37->f0x8_8;
                }
                v38 = v33->f0x12ea_16;
                if (v30 >= v38) {
                    if (v35 == 0) {
                        sub_1455db994();
                        v39 = v33->f0x12ea_16;
                        v7 = ((struct s_14002dab0_33 *)(*(ptr_u *)&local_50[8]));
                        v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v33->f0x12ea_16 = v39 + 1;
                        if (v40->f0x8_8 != 0) {
                            v41 = v39;
                        } else {
                            sub_1455db994();
                            v41 = v39;
                        }
                    } else {
                        v7 = ((struct s_14002dab0_33 *)(*(ptr_u *)&local_50[8]));
                        v33->f0x12ea_16 = v38 + 1;
                        v41 = v38;
                    }
                    v30 = v41;
                    v42 = (struct s_144e26140_50 *)v29->f0xa8_64;
                    v43 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v44 = ((char *)((void *)v43)) + ((uint32_t)v41 << 4);
                    *(ptr_u *)(((char *)(v44)) + 4848) = v42;
                    *(uint16_u *)(((char *)(v44)) + 4856) = 1;
                    v45 = v42->f0x20_64;
                    if (v43->f0x1440_8 != 1) {
                        v46 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v46->f0x1440_8 = 1;
                        v47 = sub_1400063f0();
                        v46->f0x1438_64 = v47;
                        v48 = ((char *)((void *)v46)) + 5176;
                    } else {
                        v48 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v47 = *(uint64_u *)v48;
                    }
                    if (v47 == v45) break;
                    v49 = v42->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v47 = sub_1400063f0();
                        *(uint64_u *)v48 = v47;
                    }
                    if (v47 != v49) {
                        v50 = v42->f0x8_32;
                        for (;;) {
                        continue_b157:
                            if ((v50 & 0x1ff0000) == 0) {
                                v51 = v42->f0x8_32;
                                v52 = v50 == v51;
                                v42->f0x8_32 = v52 ? v50 + 1 : v51;
                                if (v52) break;
                                v50 = v52 ? (uint64_t)v50 : (uint64_t)v51;
                            } else {
                                v53 = v50;
                                v54 = v42->f0x8_32;
                                v55 = v50 == v54;
                                v42->f0x8_32 = v55 ? v50 + 256 : v54;
                                if (v50 != v54) {
                                    v50 = v55 ? v53 : (uint64_t)v54;
                                    continue;
                                }
                                v56 = v42->f0x10_64;
                                v57 = ((uint32_t)v42->f0x10_64 >> 7) & 0xffffff;
                                v58 = v57;
                                while (v58 != 0) {
                                    if (v56 < 4294967296) {
                                        pause();
                                        v56 = v42->f0x10_64;
                                    } else {
                                        v59 = v42->f0x10_64;
                                        v60 = v56 == v59;
                                        v42->f0x10_64 = v60 ? v56 + -4294967296 : v59;
                                        v61 = v60 ? v56 : v59;
                                        if (v56 == v61) {
                                            v50 = v53;
                                            goto continue_b157;
                                        }
                                        v56 = v61;
                                    }
                                    v58 = v58 - 1;
                                }
                                v62 = v42->f0x10_64;
                                do {
                                    *(uint64_u *)local_50 = v62;
                                    for (; v62 <= 4294967295; v62 = *(uint64_u *)local_50) {
                                        if ((uint8_t)sub_140006180(((char *)((void *)v42)) + 16, 1, local_50) != 0) {
                                            v50 = v53;
                                            goto continue_b157;
                                        }
                                    }
                                    v63 = v42->f0x10_64;
                                    v64 = v62 == v63;
                                    v42->f0x10_64 = v64 ? v62 + -4294967296 : v63;
                                    v62 = v64 ? v62 : v63;
                                } while (*(uint64_u *)local_50 != (uint64_t)v62);
                                v50 = v53;
                            }
                        }
                    }
                } else {
                    if (v35 == 0) {
                        sub_1455db994();
                        v65 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v35 = v65->f0x8_8;
                    }
                    if (v36->f0x0_64 != v32) goto continue_144e2654f;
                    v36->f0x8_16 = v36->f0x8_16 + 1;
                }
                v7 = ((struct s_14002dab0_33 *)(*(ptr_u *)&local_50[8]));
                break;
            continue_144e2654f:
                v30 = v30 + 1;
                v36 = ((struct s_140038110_0 *)(((char *)((void *)v36)) + 16));
            }
        }
    } else {
        v30 = 0xffffffff;
    }
    v66 = (struct s_144e26140_38 *)v3->f0x20_64;
    if (v66 != NULL) {
        if ((v66->f0x26e_8 & 2) == 0) {
            v67 = (void *)((uint64_t)v6 * 432 + *(uint64_u *)(v3->f0x30_64 + 24));
        } else {
            v68 = sub_1401c0010(v3, *(uint16_u *)(*(uint64_u *)(v3->f0x30_64 + 24) + (uint64_t)v6 * 432 + 386));
            v69 = v3->f0x10_32;
            v70 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v66)), ((uint64_t)(uint16_t)v68 << 32) | (v69 + (v69 == 0)) | 0xffff000000000000);
            if (v70 == 255) {
                v67 = (void *)((uint64_t)v6 * 432 + *(uint64_u *)(v3->f0x30_64 + 24));
            } else {
                v71 = *(uint64_u *)(((char *)((void *)v66)) + ((uint64_t)v70 << 3) + 1048);
                if (v71 == 0) {
                    v67 = (void *)((uint64_t)v6 * 432 + *(uint64_u *)(v3->f0x30_64 + 24));
                } else {
                    v67 = (void *)(v71 + 16);
                }
            }
        }
    } else {
        v67 = (void *)((uint64_t)v6 * 432 + *(uint64_u *)(v3->f0x30_64 + 24));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v7->f0x12e8_16 != 0) {
        return v67;
    }
    v72 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v73 = v72->f0x8_8;
    if ((int32_t)v30 < 0) {
        v74 = v73;
    } else {
        if (v73 == 0) {
            sub_1455db994();
        }
        v75 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v30 << 4);
        v76 = (void *)(v75 + 4856);
        v77 = *(uint16_u *)v76;
        *(uint16_u *)v76 = v77 - 1;
        if (v77 == 1) {
            v78 = ((struct s_144e26140_51 *)(*(ptr_u *)(v75 + 4848)));
            v79 = v78->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v80 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v80->f0x1440_8 = 1;
                v81 = sub_1400063f0();
                v80->f0x1438_64 = v81;
            } else {
                v81 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v81 != v79) {
                v82 = v78->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v83 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v83->f0x1440_8 = 1;
                    v84 = sub_1400063f0();
                    v83->f0x1438_64 = v84;
                } else {
                    v84 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v84 != v82) {
                    v85 = v78->f0x8_32 - 1;
                    v78->f0x8_32 = v85;
                    if ((uint8_t)v85 == 0) {
                        if ((v85 & 0xff0000) == 0) {
                            if ((v85 & 0xff00) != 0) {
                                v86 = v78->f0x8_32;
                                for (;;) {
                                    v87 = v78->f0x8_32;
                                    v88 = v86 == v87;
                                    v78->f0x8_32 = v88 ? v86 & 0xffff00ff : v87;
                                    v89 = v88 ? (uint64_t)v86 : (uint64_t)v87;
                                    if (v86 != v87) {
                                        v86 = v89;
                                    } else {
                                        break;
                                    }
                                }
                                v90 = (v89 >> 8) & 0xff;
                                if (v90 != 0) {
                                    v91 = v78->f0x10_64;
                                    *(uint64_u *)local_50 = v91;
                                    for (;;) {
                                        if (v91 < 0) {
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v78)) + 16, v90, local_50) != 0) break;
                                            v91 = *(uint64_u *)local_50;
                                        } else {
                                            v92 = v78->f0x10_64;
                                            v93 = v91 == v92;
                                            v78->f0x10_64 = v93 ? v91 + ((uint64_t)v90 << 32) : (uint64_t)v92;
                                            v91 = v93 ? v91 : v92;
                                            if (*(uint64_u *)local_50 == (uint64_t)v91) break;
                                            *(uint64_u *)local_50 = v91;
                                        }
                                    }
                                }
                            }
                        } else {
                            v94 = v85;
                            for (;;) {
                                if (((uint32_t)v94 & 0xff0000) == 0) break;
                                v95 = v78->f0x8_32;
                                v96 = (uint32_t)v94 == v95;
                                v78->f0x8_32 = v96 ? (uint32_t)(v94 - 0x10000) : v95;
                                v97 = (uint32_t)v94 != v95;
                                if (v97) {
                                    v94 = v96 ? (uint64_t)(uint32_t)v94 : (uint64_t)v95;
                                } else {
                                    v98 = v78->f0x18_64;
                                    for (;;) {
                                        *(uint64_u *)local_50 = v98;
                                        for (;;) {
                                            if (v98 > -1) {
                                                v99 = v78->f0x18_64;
                                                v100 = v98 == v99;
                                                v78->f0x18_64 = v100 ? v98 + 4294967296 : v99;
                                                v98 = v100 ? v98 : v99;
                                                if (*(uint64_u *)local_50 == (uint64_t)v98) goto break_b107;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v78)) + 24, 1, local_50) != 0) goto break_b107;
                                            v98 = *(uint64_u *)local_50;
                                        }
                                    }
                                }
                            break_b107:
                                if (!v97) break;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v101 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v101 = *(uint16_u *)v101 - 1;
        }
        v102 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v74 = v102->f0x8_8;
    }
    if (v74 == 0) {
        sub_1455db994();
        v103 = (void *)*(uint64_t __seg_gs *)0x58;
        v104 = *(uint64_u *)v103 + 4976;
        v105 = (uint32_t)*(uint16_u *)v104 - 1;
        v106 = *(uint8_t *)(*(uint64_u *)(((char *)(v103)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v104 = v105;
        if (v106 != 0) {
            v107 = v105;
        } else {
            sub_1455db994();
            v107 = *(uint16_u *)v104;
        }
    } else {
        v108 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v109 = (uint32_t)*(uint16_u *)v108 - 1;
        *(uint16_u *)v108 = v109;
        v107 = v109;
    }
    if (v107 != 0) {
        return v67;
    }
    v110 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v111 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v111->f0x1440_8 = 1;
        v112 = sub_1400063f0();
        v111->f0x1438_64 = v112;
    } else {
        v112 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v112 == v110) {
        return v67;
    }
    v113 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v114 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v114->f0x1440_8 = 1;
        v115 = sub_1400063f0();
        v114->f0x1438_64 = v115;
    } else {
        v115 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v115 == v113) {
        return v67;
    }
    v116 = *(uint32_u *)&g_14a95deb8 - 1;
    *(uint32_u *)&g_14a95deb8 = v116;
    if ((uint8_t)v116 != 0) {
        return v67;
    }
    if ((v116 & 0xff0000) == 0) {
        if ((v116 & 0xff00) == 0) {
            return v67;
        }
        v117 = *(uint32_u *)&g_14a95deb8;
        for (;;) {
            v118 = *(uint32_u *)&g_14a95deb8;
            v119 = v117 == v118;
            *(uint32_u *)&g_14a95deb8 = v119 ? v117 & 0xffff00ff : v118;
            v120 = v119 ? (uint64_t)v117 : (uint64_t)v118;
            if (v117 != v118) {
                v117 = v120;
            } else {
                break;
            }
        }
        v121 = (v120 >> 8) & 0xff;
        if (v121 == 0) {
            return v67;
        }
        v122 = *(uint64_u *)&g_14a95dec0;
        *(uint64_u *)local_50 = v122;
        for (;;) {
            if (v122 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v121, local_50) != 0) break;
                v122 = *(uint64_u *)local_50;
            } else {
                v123 = *(uint64_u *)&g_14a95dec0;
                v124 = v122 == v123;
                *(uint64_u *)&g_14a95dec0 = v124 ? v122 + ((uint64_t)v121 << 32) : (uint64_t)v123;
                v122 = v124 ? v122 : v123;
                if (*(uint64_u *)local_50 == (uint64_t)v122) break;
                *(uint64_u *)local_50 = v122;
            }
        }
        return v67;
    }
    v125 = v116;
    do {
        if (((uint32_t)v125 & 0xff0000) == 0) {
            return v67;
        }
        v126 = *(uint32_u *)&g_14a95deb8;
        v127 = (uint32_t)v125 == v126;
        *(uint32_u *)&g_14a95deb8 = v127 ? (uint32_t)(v125 - 0x10000) : v126;
        v128 = (uint32_t)v125 != v126;
        if (v128) {
            v125 = v127 ? (uint64_t)(uint32_t)v125 : (uint64_t)v126;
        } else {
            v129 = *(uint64_u *)&g_14a95dec8;
            for (;;) {
                *(uint64_u *)local_50 = v129;
                for (;;) {
                    if (v129 > -1) {
                        v130 = *(uint64_u *)&g_14a95dec8;
                        v131 = v129 == v130;
                        *(uint64_u *)&g_14a95dec8 = v131 ? v129 + 4294967296 : v130;
                        v129 = v131 ? v129 : v130;
                        if (*(uint64_u *)local_50 == (uint64_t)v129) goto break_b43;
                        break;
                    }
                    if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_50) != 0) goto break_b43;
                    v129 = *(uint64_u *)local_50;
                }
            }
        }
    break_b43:;
    } while (v128);
    return v67;
}

int8_t sub_144e26d20(struct s_144e26d20_0 *a1, struct s_144e25680_0 *a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2, v6;
    uint8_t v3;
    float v4, v5, v7;
    uint32_t local_60;
    uint32_t local_5c;

    if (a1->f0x20_8 != 0) {
        return 0;
    }
    v1 = ((uint64_t)(((char *)(sub_144e26140(a1))) + 140));
    if (*(uint8_t *)v1 == 1) {
        return 0;
    }
    v2 = sub_144e26e60(a2, a3, 1);
    sub_144e27530(a1, &local_5c, &local_60);
    if (*(uint8_t *)v1 != 0) {
        v3 = 0;
    } else {
        v4 = as_f32(local_60) - as_f32(local_5c);
        v3 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) >= 6.2831855f;
    }
    v5 = as_f32(a5);
    if (((uint8_t)((uint32_t)v_fcmp_une32x4(a4, 0) & (uint32_t)v_fcmp_une32x4(a4, 0x3f800000)) & 1) != 0 || v3 != 0) {
        v6 = sub_14002cc50(a2, a3);
        return v5 > f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6));
    }
    v7 = as_f32((uint32_t)v2) - as_f32((uint32_t)a4);
    return v5 >= f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v7), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v7);
}
