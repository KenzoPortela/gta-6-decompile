#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144de5260.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140031a00.h"
#include "unsorted/14004c170.h"
#include "unsorted/14007a8f0.h"
#include "unsorted/140397460.h"
#include "unsorted/144acf8d0.h"
#include "unsorted/144de5900.h"
#include "unsorted/144de5b10.h"
#include "unsorted/144e55390.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e73f70.h"
#include "unsorted/144f38960.h"
#include "unsorted/1455a5b80.h"
#include "unsorted/1455d9920.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145edb850.h"

uint64_t class_1466d0cb0::vf8(uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v10, v11, v12;
    uint32_t v3, v4, v7;
    uint8_t v8;
    v256_t v9;
    uint8_t local_38[32];

    v1 = (uint64_t)this->vt->vf5;
    if (v1 != (uint64_t)class_1466d0cb0__vf5) {
        if (v1 != (uint64_t)class_1466d0d20__vf5) {
            v2 = ((fn_t)v1)(this);
            v3 = v2;
        } else {
            v3 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 2) + 0x60ac);
        }
    } else {
        sub_144de5390(this, ((struct s_14001b020_1 *)(local_38)));
        v4 = *(uint32_u *)&local_38[8];
        v3 = v4;
    }
    if (v3 == 0) {
        return 0;
    }
    v5 = *(uint64_u *)(this->f0x90_64 + 384);
    if ((uint8_t)sub_144de53b0(v5) == 0) {
        return 0;
    }
    v6 = (uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7;
    if (*(uint8_t *)(((char *)((void *)this)) + v6 + 754) != 0) {
        return 0;
    }
    v7 = (v5 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_14a942d90 != 0);
    if (*(uint64_u *)&g_14a942d80 == 0) {
        v8 = v7;
    } else {
        v8 = 1;
    }
    if (v8 == 0) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    v9 = *(v256_u *)&g_14a942d80;
    *(v256_u *)local_38 = v9;
    v10 = *(uint64_u *)&local_38[24];
    if (v10 != (uint64_t)sub_145edb850) {
        v11 = ((fn_t)v10)(local_38, this, (uint32_t)a2);
    } else {
        v12 = *(uint64_u *)local_38;
        if (v12 != (uint64_t)sub_144de5400) {
            v11 = ((fn_t)v12)(trunc128_256(v9), (uint32_t)a2);
        } else {
            v11 = sub_144de5400(this);
        }
    }
    return v11;
}

int32_t sub_144de5390(void *a1, struct s_144de53c0_0 *a2)
{
    return sub_144de53c0(a2, ((char *)(a1)) + 912);
}

int8_t sub_144de53b0(uint32_t a1)
{
    return (a1 & 0x38000000) != 0;
}

int32_t sub_144de53c0(struct s_144de53c0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = *(int32_u *)&g_146dcc3a0;
    a1->f0x8_32 = 0;
    v2 = ((char *)(a2)) + (v1 << 2);
    a1->f0x0_64 = (int64_t)*(int32_u *)v2 * 176 + *(uint64_u *)(g_146dcc390 + (v1 << 3));
    v3 = *(uint32_u *)(((char *)(v2)) + 8);
    a1->f0x8_32 = v3;
    return v3;
}

uint64_t sub_144de5400(struct s_144de5400_0 *a1)
{
    struct s_144de5400_33 *v1;
    uint64_t v2, v5, v10, v13, v14, v23;
    uint8_t v3, v22;
    void *v4, *v9, *v12, *v20;
    uint128_t v6;
    bool v7, v18, v19;
    uint32_t v8, v15, v16, v17, v21;
    uint16_t v11;
    uint8_t local_81[9];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[12];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144de5400_33 *)a1->f0x90_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)&g_14a943760;
    v3 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    if (a1->f0x380_32 == 0) {
        if ((uint8_t)sub_144de57e0(((void *)(v1->f0x370_64)), v1->f0x378_16, 4) == 0) {
            v4 = ((char *)((void *)a1)) + ((uint32_t)v3 << 7);
            if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424) - 5 < 3) {
                v5 = ((uint64_t)(sub_144de5b10()));
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
            }
            v6 = *(uint128_t *)(((char *)(v4)) + 704);
            local_78 = *(uint128_t *)(((char *)(v4)) + 720);
            local_68 = v6;
            if ((uint32_t)sub_144de5900(((struct s_140005a50_0 *)(&local_68)), ((struct s_140005a50_0 *)(&local_78)), ((void *)(v5 + 1472)), ((void *)(v5 + 1536))) == 0) {
                return 0;
            }
        }
    }
    v7 = v1->f0x411_8 == 1;
    if (v7) {
        sub_144f38960(v1, ((struct s_14001b020_1 *)(local_50)));
        v8 = *(uint32_u *)&local_50[8];
        if (v8 == 0) {
            return 0;
        }
        v9 = *(ptr_u *)local_50;
        v10 = 0;
        while (*(uint64_u *)(((char *)(v9)) + v10) == 0) {
            v10 = v10 + 8;
            if ((uint64_t)v8 << 3 == v10) {
                return 0;
            }
        }
    }
    v11 = v1->f0x378_16;
    v12 = (void *)v1->f0x370_64;
    *(uint64_u *)&local_81[1] = v2;
    v13 = sub_144de57e0(v12, v11, 4);
    v14 = sub_144de57e0(v12, v11, 5);
    if ((uint8_t)v13 != 0 || (uint8_t)v14 != 0) {
        v15 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424) - 3;
        if (v15 <= 4 && ((uint32_t)29 >> (v15 & 0x1f)) & 1) {
            return 0;
        }
    }
    if (((uint8_t)v14 | ((uint8_t)sub_144e555a0() ^ 1)) != 1) {
        return 0;
    }
    v16 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424);
    if (v16 != 3 || (v1->f0x413_8 & 2) != 0) {
        v17 = (uint32_t)sub_144e73f70(v12, v11);
        v18 = v17 == 4;
        v19 = v16 == 8;
        if (v18) {
            if (((v16 != 10) & (v19 ^ v18)) != 0) {
                return 0;
            }
        } else if (v19 ^ v18) {
            return 0;
        }
        if (!((v17 != 5) ^ (v16 == 9))) {
            return 0;
        }
        v20 = ((char *)((void *)a1)) + ((uint32_t)v3 << 7);
        if ((*(uint8_t *)(((char *)(v20)) + 753) & *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2428)) == 0) {
            return 0;
        }
        if (v7) {
            if (v16 <= 13) {
                switch ((uint64_t)v16) {
                case 0: case 12: case 13:
                    if ((*(uint8_t *)(((char *)(v20)) + 752) & 8) == 0) {
                        return 0;
                    }
                    break;
                case 1: case 6:
                    if ((*(uint8_t *)(((char *)(v20)) + 752) & 0x10) == 0) {
                        return 0;
                    }
                    if (v16 != 2) break;
                case 2: case 7:
                    if ((*(uint8_t *)(((char *)(v20)) + 752) & 0x20) == 0) {
                        return 0;
                    }
                    break;
                case 3: case 4: case 8: case 9: case 10: case 11:
                    break;
                case 5:
                    return 0;
                default:
                    __unreachable();
                }
            }
        } else {
            if (v16 <= 7) {
                if (((uint32_t)198 >> (v16 & 0x1f)) & 1) {
                    return 0;
                }
                if (v16 == 5 && v1->f0x168_32 == 1) {
                    return 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v21 = *(uint32_u *)(*(uint64_u *)&local_81[1] + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2) + 0x295e8);
            if (((v21 < 17) & (v21 != 1)) != 0) {
                return 0;
            }
        }
        v22 = v1->f0x41d_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)local_81 = v1->f0x41c_8;
        v23 = sub_144de5860(local_81, v22);
        return v23;
    }
    return 0;
}

int8_t sub_144de57e0(void *a1, uint16_t a2, uint32_t a3)
{
    bool v1;

    v1 = sub_144de5800(a1, a2, a3) != 0;
    return v1;
}

void *sub_144de5800(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    void *v6;
    bool v7;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = *(uint32_u *)(g_14a92db10 + ((uint64_t)a3 << 2));
    v3 = v1;
    v4 = (uint64_t)a1;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 3));
        v7 = *(uint32_u *)v6 >= v2;
        v3 = v7 ? v5 : ~v5 + v3;
        v4 = v7 ? v4 : (uint64_t)v6 + 8;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)a1 + (v1 << 3) && *(uint32_u *)v4 == v2) {
        return (void *)(v4 + 4);
    }
    return NULL;
}

uint64_t sub_144de5860(void *a1, uint8_t a2)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_144de58e0();
    if (a2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((uint8_t)sub_144e6bf20() + 1));
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)a1 & (uint8_t)v1) != 0);
}

int8_t sub_144de58e0(void)
{
    return *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1980);
}
