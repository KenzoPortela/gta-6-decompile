#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142822e70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140040480.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/140057960.h"
#include "unsorted/140068c00.h"
#include "unsorted/140069d60.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14016d020.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401acaf0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402297e0.h"
#include "unsorted/140229980.h"
#include "unsorted/14025cec0.h"
#include "unsorted/14025cf90.h"
#include "unsorted/14025cfb0.h"
#include "unsorted/14025cfe0.h"
#include "unsorted/14025d090.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140313280.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140435530.h"
#include "unsorted/140438fa0.h"
#include "unsorted/14047e480.h"
#include "unsorted/140591410.h"
#include "unsorted/1405deea0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140661230.h"
#include "unsorted/14074ba60.h"
#include "unsorted/14074bad0.h"
#include "unsorted/14077c810.h"
#include "unsorted/14078c000.h"
#include "unsorted/140878980.h"
#include "unsorted/14092e9a0.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/140b2c820.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140c81290.h"
#include "unsorted/140d8a760.h"
#include "unsorted/140d8a770.h"
#include "unsorted/1411a3ea0.h"
#include "unsorted/14134f950.h"
#include "unsorted/14134f990.h"
#include "unsorted/1413956b0.h"
#include "unsorted/1413e8710.h"
#include "unsorted/141460120.h"
#include "unsorted/1416bd150.h"
#include "unsorted/14178ee90.h"
#include "unsorted/1417c9360.h"
#include "unsorted/1417f70e0.h"
#include "unsorted/141b602e0.h"
#include "unsorted/141fae550.h"
#include "unsorted/141fae5e0.h"
#include "unsorted/141fae690.h"
#include "unsorted/142264170.h"
#include "unsorted/1422d3320.h"
#include "unsorted/1422de4a0.h"
#include "unsorted/1422e02c0.h"
#include "unsorted/1423228d0.h"
#include "unsorted/142706170.h"
#include "unsorted/142706720.h"
#include "unsorted/1428049d0.h"
#include "unsorted/142822c90.h"
#include "unsorted/142822d30.h"
#include "unsorted/142b1d680.h"
#include "unsorted/142b1d770.h"
#include "unsorted/14329d660.h"
#include "unsorted/1436bd910.h"
#include "unsorted/1437ebc10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14529f910.h"
#include "unsorted/145311e80.h"
#include "unsorted/1453219e0.h"
#include "unsorted/145338810.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1454dcdb0.h"
#include "unsorted/1458674b0.h"
#include "unsorted/145a6d770.h"

int32_t sub_142822e70(struct s_142822e70_0 *a1)
{
    void *v1;

    sub_14025cf90(a1->f0x90_8, a1->f0x9c_32);
    sub_14025cf80(a1->f0x60_32, a1->f0x91_8);
    v1 = ((char *)((void *)a1)) + 112;
    if (a1->f0x94_8 != 1) {
        sub_14025cfe0(((struct s_14025cfe0_0 *)(v1)));
    } else {
        sub_14025d090(((struct s_14025cfe0_0 *)(v1)));
    }
    a1->f0x90_16 = 0;
    a1->f0x94_16 = 0;
    a1->f0x99_16 = 0;
    *(uint128_u *)&a1->f0x9c_32 = 0;
    return 0;
}

uint64_t sub_142822ee0(uint32_t a1)
{
    if (a1 == 0) {
        return 0;
    }
    sub_144ec8b40();
    return ((uint64_t)(sub_140c1a850(sub_140c1a840(), a1)));
}

void sub_142822f10(struct s_142822f10_0 *a1)
{
    int32_t v1, v7, v20;
    int64_t v2, v8, v21;
    uint64_t v3, v4, v10, v14, v23;
    void *v5, *v11, *v12, *v24, *v25;
    uint32_t v6, v9, v13, v16, v17, v18, v19, v22, v26;
    struct s_142822f10_32 *v15;

    v1 = a1->f0x14_32 - 1;
    if (v1 >= 0) {
        v2 = (uint64_t)(uint32_t)v1 + 1;
        v3 = ~(uint64_t)(uint32_t)v1 << 2;
        for (;;) {
            v4 = v2 << 2;
            if (sub_14092ea70(*(uint32_u *)(a1->f0x18_64 + v4 - 4)) == 0) {
                v5 = (void *)(a1->f0x18_64 + v4);
                memmove(((char *)(v5)) - 4, v5, v3 + ((uint64_t)a1->f0x14_32 << 2));
                a1->f0x14_32 = a1->f0x14_32 - 1;
            }
            if (v2 > 1) {
                v2 = v2 - 1;
                v3 = v3 + 4;
            } else {
                break;
            }
        }
    }
    v6 = a1->f0x24_32;
    v7 = v6 - 1;
    if (v7 >= 0) {
        v8 = (uint64_t)(uint32_t)v7 + 1;
        v9 = v6;
        v10 = ~(uint64_t)(uint32_t)v7 << 2;
        for (;;) {
            v11 = (void *)(a1->f0x28_64 + (v8 << 2));
            v12 = ((char *)(v11)) - 4;
            v13 = *(uint32_u *)v12;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v15 != NULL) {
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17) && v15->f0x0_64 != 0) goto continue_b13;
                }
            }
            memmove(v12, v11, v10 + ((uint64_t)v9 << 2));
            v18 = a1->f0x24_32 - 1;
            a1->f0x24_32 = v18;
            v9 = v18;
        continue_b13:
            if (v8 > 1) {
                v8 = v8 - 1;
                v10 = v10 + 4;
            } else {
                break;
            }
        }
    }
    v19 = a1->f0x34_32;
    v20 = v19 - 1;
    if (v20 < 0) {
        return;
    }
    v21 = (uint64_t)(uint32_t)v20 + 1;
    v22 = v19;
    v23 = ~(uint64_t)(uint32_t)v20 << 2;
    for (;;) {
        v24 = (void *)(a1->f0x38_64 + (v21 << 2));
        v25 = ((char *)(v24)) - 4;
        if (sub_144f1f810(*(uint32_u *)v25) == 0) {
            memmove(v25, v24, v23 + ((uint64_t)v22 << 2));
            v26 = a1->f0x34_32 - 1;
            a1->f0x34_32 = v26;
            v22 = v26;
        }
        if (v21 > 1) {
            v21 = v21 - 1;
            v23 = v23 + 4;
        } else {
            break;
        }
    }
    return;
}

void sub_142823070(struct s_142823070_0 *a1, uint64_t a2)
{
    void *v1, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v8;

    if ((uint32_t)a2 == 0) {
        return;
    }
    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v3) == (uint32_t)a2) {
                return;
            }
            v3 = v3 + 4;
        } while ((uint64_t)v2 << 2 != v3);
    }
    if (v2 != a1->f0x10_32) {
        v4 = v2;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = a1->f0x14_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x18_64;
            if (v6 != 1) {
                memcpy(v1, v7, (uint64_t)v6 << 2);
            } else {
                *(uint32_u *)v1 = *(uint32_u *)v7;
            }
        }
        v8 = a1->f0x18_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x18_64 = (uint64_t)v1;
        a1->f0x10_32 = v5;
        v4 = a1->f0x14_32;
        a2 = (uint32_t)a2;
    }
    a1->f0x14_32 = (uint32_t)v4 + 1;
    *(uint32_u *)(((char *)(v1)) + (v4 << 2)) = a2;
    return;
}

void sub_142823150(struct s_142823150_0 *a1, struct s_142823150_1 *a2)
{
    uint8_t v1;
    struct s_142823150_32 *v2;
    void *v3;
    uint32_t v4, v5, v6, v9, v10;
    uint64_t v7, v8, v11;

    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (void *)a1->f0x28_64;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = a1->f0x24_32;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    if (v5 != 0) {
        v7 = 0;
        do {
            if (*(uint32_u *)(((char *)(v3)) + v7) == v6) {
                return;
            }
            v7 = v7 + 4;
        } while ((uint64_t)v5 << 2 != v7);
    }
    if (v5 != a1->f0x20_32) {
        v8 = v5;
    } else {
        v9 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v10 = a1->f0x24_32;
        if (v10 != 0) {
            memcpy(v3, ((void *)(a1->f0x28_64)), (uint64_t)v10 << 2);
        }
        v11 = a1->f0x28_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x28_64 = (uint64_t)v3;
        a1->f0x20_32 = v9;
        v8 = a1->f0x24_32;
    }
    a1->f0x24_32 = (uint32_t)v8 + 1;
    *(uint32_u *)(((char *)(v3)) + (v8 << 2)) = v6;
    return;
}

void sub_142823240(struct s_142823240_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return;
        }
        v3 = ((char *)(v3)) + 4;
        v4 = v4 - 4;
    }
    v5 = v1 - 1;
    v6 = ((char *)(v2)) + (v5 << 2);
    if (v6 != v3) {
        *(uint32_u *)v3 = *(uint32_u *)v6;
        v5 = a1->f0x14_32 - 1;
    }
    a1->f0x14_32 = v5;
    return;
}

void sub_142823290(struct s_142823290_0 *a1, struct s_142823290_1 *a2)
{
    uint8_t v1;
    struct s_142823290_32 *v2;
    uint32_t v3, v4, v5, v6;
    void *v7, *v8, *v11;
    uint64_t v9, v10;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
    v4 = a1->f0x24_32;
    if (v4 == 0) {
        return;
    }
    v5 = v3 & 0x1ffff;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v7 = (void *)a1->f0x28_64;
    v8 = v7;
    v9 = (uint64_t)v4 << 2;
    while (*(uint32_u *)v8 != v6) {
        if (v9 == 4) {
            return;
        }
        v8 = ((char *)(v8)) + 4;
        v9 = v9 - 4;
    }
    v10 = v4 - 1;
    v11 = ((char *)(v7)) + (v10 << 2);
    if (v11 != v8) {
        *(uint32_u *)v8 = *(uint32_u *)v11;
        v10 = a1->f0x24_32 - 1;
    }
    a1->f0x24_32 = v10;
    return;
}

int32_t sub_142823320(struct s_142823320_0 *a1, struct s_142823320_1 *a2)
{
    uint32_t v1, v2, v6, v7, v10, v14, v15, v17;
    uint64_t v3, v9, v11;
    struct s_142823510_2 *v4, *v8;
    struct s_142823320_32 *v5;
    struct s_142823510_2 *v12, *v16;
    struct s_142823320_33 *v13;

    v1 = (uint32_t)sub_1413e9930(a2) - 1;
    if (v1 > 6) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a2->f0x48_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v8 = (struct s_142823510_2 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
                v9 = sub_142823510(a1->f0x24_32, ((void *)(a1->f0x28_64)), v8);
                break;
            }
            v4 = NULL;
        }
        v9 = sub_142823510(a1->f0x24_32, ((void *)(a1->f0x28_64)), v4);
        break;
    case 1: case 2:
        return 0;
    case 3:
        v9 = sub_1428234e0(a1->f0x34_32, ((void *)(a1->f0x38_64)), a2->f0x64_32);
        break;
    case 4:
        v9 = sub_1428234e0(a1->f0x14_32, ((void *)(a1->f0x18_64)), a2->f0x60_32);
        break;
    case 5:
        if ((uint8_t)sub_1428234e0(a1->f0x14_32, ((void *)(a1->f0x18_64)), a2->f0x60_32) != 0) {
            return 1;
        }
        v10 = a2->f0x48_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) {
            v12 = NULL;
        } else {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v13 != NULL) {
                v14 = v13->f0x30_32;
                v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
                v16 = (struct s_142823510_2 *)((((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0);
                v9 = sub_142823510(a1->f0x24_32, ((void *)(a1->f0x28_64)), v16);
                v17 = 1;
                if ((uint8_t)v9 != 0) {
                    return v17;
                }
                return 0;
            }
            v12 = NULL;
        }
        v9 = sub_142823510(a1->f0x24_32, ((void *)(a1->f0x28_64)), v12);
        v17 = 1;
        if ((uint8_t)v9 != 0) {
            return v17;
        }
        return 0;
    case 6:
        if ((uint8_t)sub_1428234e0(a1->f0x14_32, ((void *)(a1->f0x18_64)), a2->f0x60_32) != 0) {
            return 1;
        }
        v9 = sub_1428234e0(a1->f0x34_32, ((void *)(a1->f0x38_64)), a2->f0x64_32);
        v17 = 1;
        if ((uint8_t)v9 != 0) {
            return v17;
        }
        return 0;
    default:
        __unreachable();
    }
    v17 = 1;
    if ((uint8_t)v9 == 0) {
        v17 = 0;
    }
    return v17;
}

int8_t sub_1428234e0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a3 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 2;
    v2 = ((char *)(a2)) + v1;
    if (a1 == 0) {
        return a2 != v2;
    }
    do {
        if (*(uint32_u *)a2 == a3) {
            return a2 != v2;
        }
        a2 = ((char *)(a2)) + 4;
        v1 = v1 - 4;
    } while (v1 != 0);
    a2 = v2;
    return a2 != v2;
}

int8_t sub_142823510(uint32_t a1, void *a2, struct s_142823510_2 *a3)
{
    uint8_t v1;
    struct s_142823510_32 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    void *v5;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (uint64_t)a1 << 2;
    v5 = ((char *)(a2)) + v4;
    if (a1 == 0) {
        return a2 != v5;
    }
    v6 = v3 & 0x1ffff;
    v7 = (((uint32_t)v1 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    do {
        if (*(uint32_u *)a2 == v7) {
            return a2 != v5;
        }
        a2 = ((char *)(a2)) + 4;
        v4 = v4 - 4;
    } while (v4 != 0);
    a2 = v5;
    return a2 != v5;
}

int32_t sub_142823590(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_142823590_32 *v1;

    v1 = (struct s_142823590_32 *)sub_140661230();
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)a2 != 0) {
        if ((uint8_t)sub_1428238f0(a1, ((struct s_140001550_33 *)(((char *)((void *)v1)) + 32))) != 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
    if (a3 != 0) {
        if ((uint8_t)sub_142823930(a1, ((void *)(v1->f0x330_64)), v1->f0x338_32) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_142823600(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140661230()));
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    if ((uint8_t)a2 != 0) {
        if ((uint8_t)sub_142823670(a1, ((struct s_140001550_33 *)(v1 + 32)), 0) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    if (a3 != 0) {
        if ((uint8_t)sub_1428237d0(a1, ((struct s_140004ce0_1 *)(v1 + 816))) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_142823670(uint32_t a1, struct s_142823670_1 *a2, uint8_t a3)
{
    struct s_142823670_32 *v1;
    struct s_142823670_33 *v2;
    uint64_t v3, v5, v9, v13;
    uint32_t v4, v7, v8;
    struct s_142823670_35 *v6;
    struct s_142823670_34 *v10;
    void *v11, *v12;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_142823670_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a2->f0x4_32 == 0) {
        return 0;
    }
    v2 = ((struct s_14025cfe0_0 *)(((char *)((void *)a2)) + 128));
    v3 = 0;
    do {
        if (a3 != 0 && v2->f0x22_8 != 1) goto continue_b11;
        if ((uint8_t)sub_1453219e0(v2) == 0) goto continue_b11;
        v4 = v2->f0x4_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && v6->f0x0_64 != 0) goto continue_b11;
            }
        }
        v9 = sub_142b1d680(v2);
        v10 = (struct s_142823670_34 *)sub_14092ea70((uint32_t)v9);
        if (v10 == NULL) goto continue_b11;
        local_78 = 0;
        v11 = (void *)v10->f0xb0_64;
        if ((uint8_t)VCALL(v11, 5)(v11, &local_78)   == 0) goto continue_b11;
        local_68 = local_78;
        v12 = (void *)v1->f0x18_64;
        if (v12 == NULL) goto continue_b11;
        v13 = VCALL(v12, 8)(v12, &local_68);
        if ((uint8_t)v13 != 0) {
            return 1;
        }
    continue_b11:
        v3 = v3 + 1;
        v2 = ((struct s_14025cfe0_0 *)(((char *)((void *)v2)) + 192));
    } while (v3 < a2->f0x4_32);
    return 0;
}

int32_t sub_1428237d0(uint32_t a1, struct s_1428237d0_1 *a2)
{
    uint64_t rdi;
    int32_t v1;
    void *v2, *v7;
    int64_t v3, v6, v8;
    struct s_1428237d0_32 *v4;
    uint64_t v5;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1428237d0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = sub_142823670(a1, ((struct s_140001550_33 *)(((char *)((void *)v4)) + 16)), 0);
    for (;;) {
        if ((uint8_t)v5 != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
        v4 = (struct s_1428237d0_32 *)v4->f0x320_64;
        if (v4 != NULL) goto continue_b12;
        v6 = (int32_t)a2->f0x8_32;
        v7 = (void *)a2->f0x0_64;
        v8 = (int32_t)v3;
        do {
            v3 = v8 + 1;
            if (v3 >= v6) {
                return 0;
            }
            v4 = ((struct s_1428237d0_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) + 8)));
            v8 = v3;
        } while (v4 == NULL);
    continue_b12:
        v5 = sub_142823670(a1, ((struct s_140001550_33 *)(((char *)((void *)v4)) + 16)), 0);
    }
}

int32_t sub_142823860(uint32_t a1, struct s_142823860_1 *a2)
{
    uint64_t rdi;
    int32_t v1;
    void *v2, *v7;
    int64_t v3, v6, v8;
    struct s_142823860_32 *v4;
    uint64_t v5;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142823860_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = sub_141b602e0(a1, ((struct s_140001550_33 *)(((char *)((void *)v4)) + 16)), 0);
    for (;;) {
        if ((uint8_t)v5 != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
        v4 = (struct s_142823860_32 *)v4->f0x320_64;
        if (v4 != NULL) goto continue_b12;
        v6 = (int32_t)a2->f0x8_32;
        v7 = (void *)a2->f0x0_64;
        v8 = (int32_t)v3;
        do {
            v3 = v8 + 1;
            if (v3 >= v6) {
                return 0;
            }
            v4 = ((struct s_142823860_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) + 8)));
            v8 = v3;
        } while (v4 == NULL);
    continue_b12:
        v5 = sub_141b602e0(a1, ((struct s_140001550_33 *)(((char *)((void *)v4)) + 16)), 0);
    }
}

int8_t sub_1428238f0(uint32_t a1, struct s_1428238f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    bool v3;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)((void *)a2)) + v2 + 120) == a1;
        if (v3) break;
        if ((uint64_t)v1 * 192 - 192 != v2) {
            v2 = v2 + 192;
        } else {
            break;
        }
    }
    return v3;
}

int32_t sub_142823930(uint32_t a1, void *a2, int32_t a3)
{
    uint64_t rdi;
    int64_t v1, v2, v5;
    struct s_142823930_32 *v3;
    uint64_t v4;

    if (a3 < 1) {
        return 0;
    }
    v1 = (uint32_t)a3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_142823930_32 *)(*(ptr_u *)(((char *)(a2)) + (v2 << 3))));
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = sub_1428238f0(a1, ((struct s_140001550_33 *)(((char *)((void *)v3)) + 16)));
    for (;;) {
        if ((uint8_t)v4 != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
        v3 = (struct s_142823930_32 *)v3->f0x320_64;
        if (v3 != NULL) goto continue_b12;
        v5 = (int32_t)v2;
        do {
            v2 = v5 + 1;
            if (v2 >= v1) {
                return 0;
            }
            v3 = ((struct s_142823930_32 *)(*(ptr_u *)(((char *)(a2)) + (v5 << 3) + 8)));
            v5 = v2;
        } while (v3 == NULL);
    continue_b12:
        v4 = sub_1428238f0(a1, ((struct s_140001550_33 *)(((char *)((void *)v3)) + 16)));
    }
}

int8_t sub_1428239c0(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = ((uint64_t)(sub_140661230()));
    if (v1 == 0) {
        return 0;
    }
    if (sub_14092ea70(a1) == 0) {
        return 0;
    }
    if (a2 != 0) {
        v2 = sub_141b602e0(a1, ((struct s_140001550_33 *)(v1 + 848)), a4);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    if (a3 != 0) {
        v3 = (void *)(v1 + 1632);
        v4 = sub_142823860(a1, ((struct s_140004ce0_1 *)(v3)));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142823a40(uint32_t a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140661230()));
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    if (a2 != 0) {
        if ((uint8_t)sub_142823670(a1, ((struct s_140001550_33 *)(v1 + 848)), (uint8_t)a4) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    if (a3 != 0) {
        if ((uint8_t)sub_1428237d0(a1, ((struct s_140004ce0_1 *)(v1 + 1632))) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void *sub_142823ac0(struct s_142823ac0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    struct s_142823ac0_32 *v4;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0xb80_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = ((struct s_142823ac0_32 *)(*(ptr_u *)(a1->f0xb78_64 + ((uint64_t)(a2 % v2) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v3;
        }
        while (v4->f0x0_32 != a2) {
            v4 = (struct s_142823ac0_32 *)v4->f0x48_64;
            if (v4 == NULL) {
                v3 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v3;
            }
        }
        v3 = ((char *)((void *)v4)) + 8;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_142823b30(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_142823b60(struct s_1413e99f0_1 *a1)
{
    struct s_1413e99f0_0 *v1;

    v1 = (struct s_1413e99f0_0 *)sub_140661230();
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1413e99f0(v1, a1)));
}

uint64_t sub_142823b90(uint32_t a1)
{
    struct s_142823ac0_0 *v1;

    v1 = (struct s_142823ac0_0 *)sub_140661230();
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_142823ac0(v1, a1)));
}

void *sub_142823bc0(uint32_t a1)
{
    struct s_142823bc0_32 *v1;
    int32_t v2, v6;
    void *v3, *v9;
    int64_t v4, v10;
    struct s_142823bc0_33 *v5;
    struct s_142b1d680_0 *v7;
    uint64_t v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (struct s_142823bc0_32 *)sub_140661230();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x338_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = (void *)v1->f0x330_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_142823bc0_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) {
            v6 = v2;
            break;
        }
        v4 = v4 + 1;
        if (v2 == v4) {
            return NULL;
        }
    }
    for (;;) {
        if (v5->f0x14_32 != 0) {
            v7 = ((struct s_14025cfe0_0 *)(((char *)((void *)v5)) + 144));
            v8 = 0;
            do {
                v9 = ((char *)((void *)v7)) - 112;
                if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(v9))) == 0) goto continue_b12;
                if ((uint8_t)sub_1453219e0(v7) != 0) {
                    if ((uint32_t)sub_142b1d680(v7) == a1) {
                        return v9;
                    }
                }
            continue_b12:
                v8 = v8 + 1;
                v7 = ((struct s_14025cfe0_0 *)(((char *)((void *)v7)) + 192));
            } while (v8 < v5->f0x14_32);
            v6 = v1->f0x338_32;
        }
        v5 = (struct s_142823bc0_33 *)v5->f0x320_64;
        if (v5 != NULL) continue;
        v10 = (int32_t)v4;
        do {
            v4 = v10 + 1;
            if (v4 >= v6) {
                return NULL;
            }
            v5 = ((struct s_142823bc0_33 *)(*(ptr_u *)(v1->f0x330_64 + (v10 << 3) + 8)));
            v10 = v4;
        } while (v5 == NULL);
    }
}

void *sub_142823cc0(uint32_t a1)
{
    struct s_142823cc0_32 *v1;
    int32_t v2, v6;
    void *v3, *v9;
    int64_t v4, v10;
    struct s_142823cc0_33 *v5;
    struct s_142b1d680_0 *v7;
    uint64_t v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (struct s_142823cc0_32 *)sub_140661230();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x668_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = (void *)v1->f0x660_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_142823cc0_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) {
            v6 = v2;
            break;
        }
        v4 = v4 + 1;
        if (v2 == v4) {
            return NULL;
        }
    }
    for (;;) {
        if (v5->f0x14_32 != 0) {
            v7 = ((struct s_14025cfe0_0 *)(((char *)((void *)v5)) + 144));
            v8 = 0;
            do {
                v9 = ((char *)((void *)v7)) - 112;
                if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(v9))) == 0) goto continue_b12;
                if ((uint8_t)sub_1453219e0(v7) != 0) {
                    if ((uint32_t)sub_142b1d680(v7) == a1) {
                        return v9;
                    }
                }
            continue_b12:
                v8 = v8 + 1;
                v7 = ((struct s_14025cfe0_0 *)(((char *)((void *)v7)) + 192));
            } while (v8 < v5->f0x14_32);
            v6 = v1->f0x668_32;
        }
        v5 = (struct s_142823cc0_33 *)v5->f0x320_64;
        if (v5 != NULL) continue;
        v10 = (int32_t)v4;
        do {
            v4 = v10 + 1;
            if (v4 >= v6) {
                return NULL;
            }
            v5 = ((struct s_142823cc0_33 *)(*(ptr_u *)(v1->f0x660_64 + (v10 << 3) + 8)));
            v10 = v4;
        } while (v5 == NULL);
    }
}

struct class_1462f7140 *class_1462f7140::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1462f7140_vtbl *)((void *)&g_1462f7140));
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->f0x20_64 = 4;
    this->f0x347_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    this->f0x340_32 = 0;
    this->f0x350_64 = 4;
    this->f0x6c4_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1632) = 0;
    this->f0x670_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1655) = 0;
    this->f0x684_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1679) = 0;
    this->f0x69c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1703) = 0;
    this->f0x6b7_8 = 0;
    this->f0x6c0_32 = 4;
    *(uint64_u *)(((char *)((void *)this)) + 1744) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1752) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1888) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1896) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2032) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2040) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2176) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2184) = 0x8080808080808080;
    this->f0x910_64 = 4;
    *(uint64_u *)(((char *)((void *)this)) + 2336) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2344) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2480) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2488) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2624) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2632) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2768) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2776) = 0x8080808080808080;
    this->f0xc7c_32 = 0;
    this->f0xc74_64 = 0;
    this->f0xb70_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2912) = 0;
    this->f0xb84_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2935) = 0;
    this->f0xb9c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2959) = 0;
    *(v256_u *)(((char *)((void *)this)) + 3028) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3015) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2983) = v256(0, 0, 0, 0);
    this->f0xc80_64 = (uint64_t)&g_146625d80;
    this->f0xc90_16 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 3232)));
    this->f0xce0_64 = 0;
    this->f0xce8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3312) = 0;
    this->f0xd00_64 = 0;
    this->f0xd08_32 = 0xffffffff;
    this->f0xd0c_16 = 32;
    this->f0xd0e_16 = 0;
    this->f0xd10_32 = 0;
    this->f0xd14_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3352) = 0;
    this->f0xd28_64 = 0;
    this->f0xd30_64 = 0x20ffffffff;
    this->f0xd38_32 = 0;
    this->f0xd3c_8 = 0;
    this->f0xd50_64 = 127;
    this->f0xd48_64 = 0xffffffff00000000;
    this->f0xd58_32 = 0;
    this->f0xd64_32 = 1000;
    this->sub_145a6d770();
    return this;
}

uint64_t sub_142823fe0(void *a1, struct s_142823fe0_1 *a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v2;
    uint64_t v3, v7;
    struct s_1417f70e0_0 *v4;
    uint8_t v5;
    struct s_142823fe0_32 *v6;

    v1 = ((char *)(a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a2)) + 112;
    if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(v2))) == 0) {
        if ((uint32_t)sub_1413e9930(a2) == 0) goto L_1428240cb;
    }
    if (a4 == 0) {
        if (a2->f0x94_8 != 1) {
            sub_14025cfe0(((struct s_14025cfe0_0 *)(v2)));
        } else {
            v3 = sub_142b1d680(((struct s_14025cfe0_0 *)(v2)));
            v4 = (struct s_1417f70e0_0 *)sub_142822ee0((uint32_t)v3);
            if (a2->f0x95_8 != 1) {
                if (v4 == NULL) goto L_b12;
                sub_1417f70e0(v4, 0xc2b5ed29);
                v5 = 1;
            } else {
                sub_142824970((uint32_t)v3);
                sub_144ec8b40();
                v6 = (struct s_142823fe0_32 *)sub_1422d3320();
                v7 = sub_1422deb50(v6->f0x0_32, ((void *)(v6->f0x8_64)), (uint32_t)v3);
                v5 = (uint8_t)v7 ^ 1;
            }
            if (v4 != NULL && v5 != 0) {
                sub_1417f70e0(v4, 0xc48ce84f);
            }
        L_b12:
            a2->f0x94_8 = 0;
            if (a2->f0x99_8 != 1) {
                sub_14025d090(((struct s_14025cfe0_0 *)(v2)));
            } else {
                sub_14025cfe0(((struct s_14025cfe0_0 *)(v2)));
            }
        }
    } else {
        sub_14025d090(((struct s_14025cfe0_0 *)(v2)));
    }
L_1428240cb:
    if (a3 == 0) {
        sub_142822e70(a2);
    } else {
        sub_14025cec0(a2);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_1428240f0(struct s_1428240f0_0 *a1)
{
    uint32_t v1;
    struct s_1428240f0_0 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = ((struct s_1428240f0_0 *)(((char *)((void *)a1)) + 144));
        v3 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 7);
        do {
            sub_14025cf90(v2->f0x20_8, v2->f0x2c_32);
            sub_14025cfe0(((struct s_14025cfe0_0 *)(v2)));
            v2 = ((struct s_1428240f0_0 *)(((char *)((void *)v2)) + 192));
            v3 = v3 - 192;
        } while (v3 != 0);
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_142824160(void *a1, struct s_142824160_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v2, *v3, *v12;
    uint32_t v4, v8, v9, v14, v15, v16, v18, v25;
    uint64_t v5, v6, v13, v19, v20, v21, v22, v23;
    struct s_142824160_32 *v7;
    uint8_t v10;
    struct s_142824160_33 *v11;
    uint128_t v17, v24;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[56];

    v1 = ((char *)(a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a2)) + 112;
    sub_144ec8b40();
    v3 = (void *)sub_140c1a840();
    v4 = a2->f0x48_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
        }
    }
    v10 = a5;
    local_b8 = 0;
    v11 = (struct s_142824160_33 *)sub_140c1a850(v3, (uint32_t)sub_142b1d680(((struct s_14025cfe0_0 *)(v2))));
    if (v11 != NULL) {
        v12 = (void *)v11->f0xb0_64;
        VCALL(v12, 5)(v12, &local_b8);
    }
    v13 = sub_142b1d680(((struct s_14025cfe0_0 *)(v2)));
    v14 = a2->f0x68_32;
    v15 = a2->f0x9c_32;
    v16 = a2->f0xa0_32;
    if (v10 == 0) {
        v17 = local_b8;
        v18 = a7;
        *(ptr_u *)local_88 = a3;
        *(uint64_u *)&local_88[8] = v6;
        *(uint128_t *)&local_88[16] = v17;
        *(uint8_t *)&local_88[32] = a4;
        *(uint32_u *)&local_88[36] = v13;
        *(uint32_u *)&local_88[40] = v15;
        *(uint32_u *)&local_88[44] = v16;
        *(uint32_u *)&local_88[48] = v14;
        *(uint32_u *)&local_88[52] = v18;
        v19 = (uint64_t)local_88;
        v20 = (uint64_t)local_a8;
        v21 = (uint64_t)sub_142824760;
        v22 = (uint64_t)sub_14226c570;
        v23 = (uint64_t)sub_140004380;
    } else {
        v24 = local_b8;
        v25 = a6;
        *(ptr_u *)local_88 = a3;
        *(uint64_u *)&local_88[8] = v6;
        *(uint128_t *)&local_88[16] = v24;
        *(uint8_t *)&local_88[32] = a4;
        *(uint32_u *)&local_88[36] = v13;
        *(uint32_u *)&local_88[40] = v15;
        *(uint32_u *)&local_88[44] = v16;
        *(uint32_u *)&local_88[48] = v14;
        *(uint32_u *)&local_88[52] = v25;
        v19 = (uint64_t)local_88;
        v20 = (uint64_t)local_a8;
        v21 = (uint64_t)sub_1428246d0;
        v22 = (uint64_t)sub_14226c570;
        v23 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)v20 = v19;
    *(uint64_u *)(v20 + 8) = v21;
    *(uint64_u *)(v20 + 16) = v22;
    *(uint64_u *)(v20 + 24) = v23;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v20)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

void sub_142824350(void *a1, struct class_146625d80 *a2)
{
    void *v1, *v11, *v20, *v29;
    uint32_t v2, v6, v7, v8, v15, v16, v21, v25, v26;
    uint64_t v3, v4, v12, v19, v22, v23;
    struct s_142824350_32 *v5;
    int32_t v9, v17, v28;
    uint16_t v10;
    struct s_142824350_35 *v13;
    uint128_t v14, v27;
    struct s_142824350_36 *v18;
    int64_t v24, v30;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    local_98 = (uint64_t)a1;
    v1 = ((char *)(a1)) + 3400;
    local_90 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a2->f0x48_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    v8 = a2->f0x60_32;
    if ((a2->f0x30_32 & 0x7f) != 4) {
        local_88 = 0;
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 32)), &local_88);
    }
    v9 = *(uint32_u *)(local_98 + 824);
    if (v9 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(local_90))); return;
    }
    v10 = a2->f0x4e_16;
    v11 = *(ptr_u *)(local_98 + 816);
    v12 = 0;
    for (;;) {
        v13 = ((struct s_142824350_35 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
        if (v13 != NULL) break;
        v12 = v12 + 1;
        if ((uint64_t)v9 == v12) {
            sub_144d9dab0(((struct s_140004b40_0 *)(local_90))); return;
        }
    }
    v14 = local_88;
    v15 = movemask32x4(v_fcmp_oeq32x4(v14, 0));
    v16 = ((uint64_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 7);
    local_9c = v16;
    v17 = v9;
    do {
        if (v13->f0x14_32 != 0) {
            v18 = ((struct s_1401013c0_1 *)(((char *)((void *)v13)) + 64));
            v19 = 0;
            do {
                v20 = ((char *)((void *)v18)) - 32;
                if (v4 != 0) {
                    v21 = v18->f0x28_32;
                    v22 = (uint64_t)v21 & 0x1ffff;
                    if (v22 == 0x1ffff) {
                        v23 = 0;
                    } else {
                        v24 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                        if (v24 == 0) {
                            v23 = 0;
                        } else {
                            v25 = *(uint32_u *)(*(uint64_u *)(v24 + 40) + (v22 << 2));
                            v26 = *(uint32_u *)(v24 + 48);
                            v23 = (((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v26) ^ v26)) != 0 ? 0 : *(uint32_u *)(v24 + 8) * (uint32_t)v22 + *(uint64_u *)v24;
                        }
                    }
                    if (v4 == v23) {
                        sub_145a6dd90(((struct class_1462f7140 *)(local_98)), ((struct class_146625d80 *)(v20)), 1, 0, 1);
                        v16 = local_9c;
                    }
                }
                if (v8 != 0 && v8 == v18->f0x40_32) {
                    sub_145a6dd90(((struct class_1462f7140 *)(local_98)), ((struct class_146625d80 *)(v20)), 1, 0, 1);
                    v16 = local_9c;
                }
                if (v10 != 0 && v10 == v18->f0x2e_16) {
                    sub_145a6dd90(((struct class_1462f7140 *)(local_98)), ((struct class_146625d80 *)(v20)), 1, 0, 1);
                    v16 = local_9c;
                }
                if ((uint8_t)v16 == 7 || (v18->f0x10_32 & 0x7f) != 4) goto continue_b26;
                sub_144fa06a0(v18, &local_78);
                v27 = local_78;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v27) & v_fcmp_ole32x4(v27, v_fadd32x4(v14, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                    sub_145a6dd90(((struct class_1462f7140 *)(local_98)), ((struct class_146625d80 *)(v20)), 1, 0, 1);
                    v16 = local_9c;
                } else {
                    v16 = local_9c;
                }
            continue_b26:
                v19 = v19 + 1;
                v18 = ((struct s_1401013c0_1 *)(((char *)((void *)v18)) + 192));
            } while (v19 < v13->f0x14_32);
            v17 = *(uint32_u *)(local_98 + 824);
        }
        v13 = (struct s_142824350_35 *)v13->f0x320_64;
        if (v13 != NULL) continue;
        v28 = v12 + 1;
        if (v28 >= v17) continue;
        v29 = *(ptr_u *)(local_98 + 816);
        v30 = (int64_t)v28 + 1;
        for (;;) {
            v13 = ((struct s_142824350_35 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3) - 8)));
            if (v13 != NULL) break;
            if (v30 < v17) {
                v30 = v30 + 1;
            } else {
                break;
            }
        }
        v12 = v30 - 1;
    } while (v13 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(local_90))); return;
}

void sub_1428246d0(struct s_1428246d0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint8_t v7;
    uint128_t local_178;
    uint8_t local_168[328];

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v1 != NULL) {
        v2 = a1->f0x28_32;
        v3 = a1->f0x34_32;
        v4 = a1->f0x30_32;
        v5 = a1->f0x2c_32;
        v6 = a1->f0x24_32;
        v7 = a1->f0x20_8;
        local_178 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        ((struct class_14624c6a0 *)((struct class_14624c6a0 *)local_168))->ctor(a1->f0x0_64, ((struct s_14003d350_38 *)(a1->f0x8_64)), &local_178, v7, v6, v2, v5, v4, v3);
        v1->vt->vf1(v1, local_168, 0);
        class_146209880__dtor((struct class_146209880 *)local_168);
    }
    return;
}

void sub_142824760(struct s_142824760_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint8_t v7;
    uint128_t local_178;
    uint8_t local_168[328];

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v1 != NULL) {
        v2 = a1->f0x28_32;
        v3 = a1->f0x34_32;
        v4 = a1->f0x30_32;
        v5 = a1->f0x2c_32;
        v6 = a1->f0x24_32;
        v7 = a1->f0x20_8;
        local_178 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        ((struct class_14624c230 *)((struct class_14624c230 *)local_168))->ctor(a1->f0x0_64, ((struct s_14003d350_38 *)(a1->f0x8_64)), &local_178, v7, v6, v2, v5, v4, v3);
        v1->vt->vf1(v1, local_168, 0);
        class_146209880__dtor((struct class_146209880 *)local_168);
    }
    return;
}

void *sub_1428247f0(struct s_1428247f0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v8, v10, v12;
    void *v3, *v4, *v5;
    v256_t v6, v7;
    struct s_1428247f0_32 *v9, *v11;

    v1 = a1->f0x4_32;
    v2 = (uint32_t)(((uint64_t)a2 - ((uint64_t)a1 + 16)) >> 6) * 0xaaaaaaab;
    v3 = ((char *)((void *)a1)) + (uint64_t)v1 * 192;
    v4 = ((char *)((void *)a1)) + v2 * 192 + 16;
    *(ptr_u *)(((char *)(v3)) + 16) = (void *)&g_146625d80;
    v5 = ((char *)((void *)a1)) + (uint64_t)(v1 - 1) * 192;
    *(uint16_u *)(((char *)(v3)) + 32) = *(uint16_u *)(((char *)(v5)) + 32);
    sub_145072400(((struct s_1400ff690_0 *)(((char *)(v3)) + 48)), ((struct s_1404e9720_34 *)(((char *)(v5)) + 48)));
    *(uint64_u *)(((char *)(v3)) + 112) = *(uint64_u *)(((char *)(v5)) + 112);
    *(uint32_u *)(((char *)(v3)) + 120) = *(uint32_u *)(((char *)(v5)) + 120);
    v6 = *(v256_u *)(((char *)(v5)) + 128);
    v7 = *(v256_u *)(((char *)(v5)) + 176);
    *(v256_u *)(((char *)(v3)) + 160) = *(v256_u *)(((char *)(v5)) + 160);
    *(v256_u *)(((char *)(v3)) + 128) = v6;
    *(v256_u *)(((char *)(v3)) + 176) = v7;
    if ((uint64_t)v3 - 176 != (uint64_t)v4) {
        v8 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 7);
        v9 = ((struct s_142804c40_32 *)(((char *)((void *)a1)) + v8 - 120));
        v10 = (v2 << 6) + (v2 << 7) - v8 + 192;
        do {
            v11 = ((struct s_142804c40_32 *)(((char *)((void *)v9)) - 192));
            *(uint16_u *)(((char *)((void *)v9)) - 40) = *(uint16_u *)(((char *)((void *)v9)) - 232);
            *(uint128_t *)(((char *)((void *)v9)) - 24) = *(uint128_t *)(((char *)((void *)v9)) - 216);
            *(uint64_u *)(((char *)((void *)v9)) - 11) = *(uint64_u *)(((char *)((void *)v9)) - 203);
            sub_1453c60b0(((struct s_1400028d0_0 *)(v9)), ((struct s_1400028d0_0 *)(v11)));
            v12 = *(uint64_u *)(((char *)((void *)v9)) - 152);
            v9->f0x18_64 = *(uint64_u *)(((char *)((void *)v9)) - 168);
            v9->f0x28_64 = v12;
            v9->f0x30_32 = *(uint32_u *)(((char *)((void *)v9)) - 144);
            *(v256_u *)(((char *)((void *)v9)) + 56) = *(v256_u *)(((char *)((void *)v9)) - 136);
            *(v256_u *)(((char *)((void *)v9)) + 88) = *(v256_u *)(((char *)((void *)v9)) - 104);
            *(v256_u *)(((char *)((void *)v9)) + 104) = *(v256_u *)(((char *)((void *)v9)) - 88);
            v9 = v11;
            v10 = v10 + 192;
        } while (v10 != 0);
    }
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v4;
}

void sub_142824970(uint32_t a1)
{
    struct s_142824970_32 *v1;

    sub_144ec8b40();
    v1 = (struct s_142824970_32 *)sub_1422d3320();
    if ((uint8_t)sub_1422deb50(v1->f0x0_32, ((void *)(v1->f0x8_64)), a1) == 0) {
        return;
    }
    sub_1422dee90(v1, a1); return;
}

struct class_1462f7140 *class_1462f7140::vf0(uint32_t a2)
{
    struct s_1428249b0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aac50));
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

void class_1462f7140::ctor_2()
{
    uint32_t v1, v3, v7, v9, v16, v18, v22, v41, v61, v63, v67, v69, v73, v75, v78, v82, v85, v87, v90,
        v94;
    uint64_t v2, v6, v8, v11, v13, v14, v15, v17, v21, v23, v42, v60, v62, v66, v68, v72, v74, v80, v84,
        v86, v92, v96;
    struct s_142824a80_32 *v4, *v5;
    struct s_142824a80_33 *v10, *v12;
    struct s_142824a80_34 *v19, *v20;
    void *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57,
        *v58, *v59;
    struct s_142824a80_40 *v64, *v65;
    struct s_142824a80_35 *v70, *v71;
    struct s_142824a80_37 *v76, *v77;
    struct s_142824a80_36 *v79, *v81, *v83;
    struct s_142824a80_39 *v88, *v89;
    struct s_142824a80_38 *v91, *v93, *v95;

    this->vt = ((struct class_1462f7140_vtbl *)((void *)&g_1462f7140));
    this->sub_145a6d770();
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3352)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3312)));
    v1 = this->f0xb98_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142824a80_32 *)(*(ptr_u *)(this->f0xb90_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142824a80_32 *)v4->f0x8_64;
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0xb98_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0xb90_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xb90_64 = 0;
    this->f0xba0_32 = 0;
    this->f0xb98_32 = 0;
    v7 = this->f0xb80_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_142824a80_33 *)(*(ptr_u *)(this->f0xb78_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b19;
            do {
                v11 = v10->f0x40_64;
                v12 = (struct s_142824a80_33 *)v10->f0x48_64;
                v10->f0x3c_32 = 0;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                v10->f0x38_32 = 0;
                v10->f0x40_64 = 0;
                v10->f0x2c_32 = 0;
                v13 = v10->f0x30_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                v10->f0x28_32 = 0;
                v10->f0x30_64 = 0;
                v10->f0x1c_32 = 0;
                v14 = v10->f0x20_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                sub_144d9c130(((uint64_t)(v10)));
                v10 = v12;
            } while (v10 != NULL);
            v9 = this->f0xb80_32;
        continue_b19:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v15 = this->f0xb78_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0xb78_64 = 0;
    this->f0xb88_32 = 0;
    this->f0xb80_32 = 0;
    v16 = this->f0xb68_32;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = ((struct s_142824a80_34 *)(*(ptr_u *)(this->f0xb60_64 + (v17 << 3))));
            if (v19 == NULL) goto continue_b27;
            do {
                v20 = (struct s_142824a80_34 *)v19->f0x90_64;
                sub_144d9c130(((uint64_t)(v19)));
                v19 = v20;
            } while (v19 != NULL);
            v18 = this->f0xb68_32;
        continue_b27:
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v21 = this->f0xb60_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0xb60_64 = 0;
    this->f0xb70_32 = 0;
    this->f0xb68_32 = 0;
    v22 = this->f0x910_32;
    if (v22 != 0) {
        v23 = 0;
        do {
            v24 = ((char *)((void *)this)) + v23;
            v25 = ((char *)(v24)) + 2336;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v24)) + 2337;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v24)) + 2338;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v24)) + 2339;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v24)) + 2340;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v24)) + 2341;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v24)) + 2342;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v24)) + 2343;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v24)) + 2344;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v24)) + 2345;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v24)) + 2346;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v24)) + 2347;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v24)) + 2348;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v24)) + 2349;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v24)) + 2350;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v24)) + 2351;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v23 = v23 + 144;
        } while (((uint64_t)v22 << 4) + ((uint64_t)v22 << 7) != v23);
    }
    this->f0x910_64 = 4;
    v41 = this->f0x6c0_32;
    if (v41 != 0) {
        v42 = 0;
        do {
            v43 = ((char *)((void *)this)) + v42;
            v44 = ((char *)(v43)) + 1744;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v43)) + 1745;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v43)) + 1746;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v43)) + 1747;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v43)) + 1748;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v43)) + 1749;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v43)) + 1750;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v43)) + 1751;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v43)) + 1752;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v43)) + 1753;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v43)) + 1754;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v43)) + 1755;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v43)) + 1756;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v43)) + 1757;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v43)) + 1758;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v43)) + 1759;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v42 = v42 + 144;
        } while (((uint64_t)v41 << 4) + ((uint64_t)v41 << 7) != v42);
    }
    this->f0x6c0_64 = 4;
    this->f0x6ac_32 = 0;
    v60 = this->f0x6b0_64;
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    this->f0x6a8_32 = 0;
    this->f0x6b0_64 = 0;
    v61 = this->f0x698_32;
    if (v61 != 0) {
        v62 = 0;
        v63 = v61;
        for (;;) {
            v64 = ((struct s_142824a80_40 *)(*(ptr_u *)(this->f0x690_64 + (v62 << 3))));
            if (v64 != NULL) {
                do {
                    v65 = (struct s_142824a80_40 *)v64->f0x8_64;
                    sub_144d9c130(((uint64_t)(v64)));
                    v64 = v65;
                } while (v64 != NULL);
                v63 = this->f0x698_32;
            }
            v62 = v62 + 1;
            if (v62 >= v63) break;
        }
    }
    v66 = this->f0x690_64;
    if (v66 != 0) {
        sub_144d9c130(v66);
    }
    this->f0x690_64 = 0;
    this->f0x6a0_32 = 0;
    this->f0x698_32 = 0;
    v67 = this->f0x680_32;
    if (v67 != 0) {
        v68 = 0;
        v69 = v67;
        do {
            v70 = ((struct s_142824a80_35 *)(*(ptr_u *)(this->f0x678_64 + (v68 << 3))));
            if (v70 == NULL) goto continue_b109;
            do {
                v71 = (struct s_142824a80_35 *)v70->f0x8_64;
                sub_144d9c130(((uint64_t)(v70)));
                v70 = v71;
            } while (v70 != NULL);
            v69 = this->f0x680_32;
        continue_b109:
            v68 = v68 + 1;
        } while (v68 < v69);
    }
    v72 = this->f0x678_64;
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    this->f0x678_64 = 0;
    this->f0x688_32 = 0;
    this->f0x680_32 = 0;
    v73 = this->f0x668_32;
    if (v73 != 0) {
        v74 = 0;
        v75 = v73;
        do {
            v76 = ((struct s_142824a80_37 *)(*(ptr_u *)(this->f0x660_64 + (v74 << 3))));
            if (v76 == NULL) goto continue_b120;
            do {
                v77 = (struct s_142824a80_37 *)v76->f0x320_64;
                v78 = v76->f0x14_32;
                if (v78 == 0) goto continue_b118;
                v79 = ((struct s_142824a80_36 *)(((char *)((void *)v76)) + 144));
                v80 = ((uint64_t)v78 << 6) + ((uint64_t)v78 << 7);
                do {
                    sub_14025cf90(v79->f0x20_8, v79->f0x2c_32);
                    sub_14025cfe0(((struct s_14025cfe0_0 *)(v79)));
                    v79 = ((struct s_142824a80_36 *)(((char *)((void *)v79)) + 192));
                    v80 = v80 - 192;
                } while (v80 != 0);
            continue_b118:
                sub_144d9c130(((uint64_t)(v76)));
                v76 = v77;
            } while (v76 != NULL);
            v75 = this->f0x668_32;
        continue_b120:
            v74 = v74 + 1;
        } while (v74 < v75);
    }
    v81 = (struct s_142824a80_36 *)this->f0x660_64;
    if (v81 != NULL) {
        sub_144d9c130(((uint64_t)(v81)));
    }
    this->f0x660_64 = 0;
    this->f0x670_32 = 0;
    this->f0x668_32 = 0;
    v82 = this->f0x354_32;
    if (v82 != 0) {
        v83 = ((struct s_142824a80_36 *)(((char *)((void *)this)) + 976));
        v84 = ((uint64_t)v82 << 6) + ((uint64_t)v82 << 7);
        do {
            sub_14025cf90(v83->f0x20_8, v83->f0x2c_32);
            sub_14025cfe0(((struct s_14025cfe0_0 *)(v83)));
            v83 = ((struct s_142824a80_36 *)(((char *)((void *)v83)) + 192));
            v84 = v84 - 192;
        } while (v84 != 0);
    }
    this->f0x350_64 = 4;
    v85 = this->f0x338_32;
    if (v85 != 0) {
        v86 = 0;
        v87 = v85;
        do {
            v88 = ((struct s_142824a80_39 *)(*(ptr_u *)(this->f0x330_64 + (v86 << 3))));
            if (v88 == NULL) goto continue_b134;
            do {
                v89 = (struct s_142824a80_39 *)v88->f0x320_64;
                v90 = v88->f0x14_32;
                if (v90 == 0) goto continue_b132;
                v91 = ((struct s_142824a80_36 *)(((char *)((void *)v88)) + 144));
                v92 = ((uint64_t)v90 << 6) + ((uint64_t)v90 << 7);
                do {
                    sub_14025cf90(v91->f0x20_8, v91->f0x2c_32);
                    sub_14025cfe0(((struct s_14025cfe0_0 *)(v91)));
                    v91 = ((struct s_142824a80_36 *)(((char *)((void *)v91)) + 192));
                    v92 = v92 - 192;
                } while (v92 != 0);
            continue_b132:
                sub_144d9c130(((uint64_t)(v88)));
                v88 = v89;
            } while (v88 != NULL);
            v87 = this->f0x338_32;
        continue_b134:
            v86 = v86 + 1;
        } while (v86 < v87);
    }
    v93 = (struct s_142824a80_38 *)this->f0x330_64;
    if (v93 != NULL) {
        sub_144d9c130(((uint64_t)(v93)));
    }
    this->f0x330_64 = 0;
    this->f0x340_32 = 0;
    this->f0x338_32 = 0;
    v94 = this->f0x24_32;
    if (v94 != 0) {
        v95 = ((struct s_142824a80_36 *)(((char *)((void *)this)) + 160));
        v96 = ((uint64_t)v94 << 6) + ((uint64_t)v94 << 7);
        do {
            sub_14025cf90(v95->f0x20_8, v95->f0x2c_32);
            sub_14025cfe0(((struct s_14025cfe0_0 *)(v95)));
            v95 = ((struct s_142824a80_36 *)(((char *)((void *)v95)) + 192));
            v96 = v96 - 192;
        } while (v96 != 0);
    }
    this->f0x20_64 = 4;
    return;
}

uint64_t sub_1428251f0(struct s_1428251f0_0 *a1, struct class_146625d80 *a2, uint32_t a3)
{
    void *v1;
    struct s_1422e0350_0 *v2;
    uint128_t v3, v4;
    uint64_t v5, v6;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[40];

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 32))) == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    sub_144ec8b40();
    v2 = (struct s_1422e0350_0 *)sub_140d8a760();
    sub_142822c90(a2, local_98);
    v3 = *(uint128_t *)local_98;
    v4 = *(uint32_u *)&local_98[8];
    sub_1436bf050(&local_bc);
    sub_142825330(((struct s_140040480_32 *)(a1)), a2, local_bc, a3);
    if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(((char *)((void *)a1)) + 48))) == 0) {
        v5 = (uint64_t)local_a8;
        v6 = 0;
    } else {
        *(uint64_u *)&local_88[24] = 0xffffffff00000000;
        *(uint32_u *)&local_88[32] = 0x1000000;
        *(uint128_t *)local_88 = *(uint128_u *)(((char *)((void *)a1)) + 160);
        *(uint64_u *)&local_88[16] = a1->f0xb0_64;
        *(uint16_u *)&local_88[32] = a2->f0x10_16;
        *(uint32_u *)&local_88[36] = a1->f0x98_32;
        v5 = (uint64_t)local_b8;
        v6 = (uint64_t)local_88;
    }
    *(uint128_t *)v5 = v3;
    sub_1422e06e0(v2, ((void *)(v5)), v4, ((struct s_14025cfe0_0 *)(v6)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

uint64_t sub_142825330(struct s_142825330_0 *a1, struct s_142825470_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    uint32_t local_3c;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_3c = 0xffffffff;
    sub_1428253f0(a1, &local_3c, ((uint64_t)(a4 == 2) << 1) + 1);
    v2 = local_3c;
    if ((int32_t)v2 >= 0 && v2 < a1->f0x24_32) {
        v3 = ((char *)((void *)a1)) + (int64_t)(int32_t)v2 * 192;
        v4 = ((char *)(v3)) + 48;
        sub_14025cec0(((struct class_146625d80 *)(v4)));
        *(uint32_u *)(((char *)(v3)) + 184) = v2;
        *(uint8_t *)(((char *)(v3)) + 203) = 0;
        sub_142825470(((struct class_1462f7140 *)(a1)), a2, a3, 0xd0dde9d5, ((uint64_t)(v4)), 1, a4);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_1428253f0(struct s_1428253f0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_142826800(a1) == 0) {
        if ((int32_t)a1->f0x24_32 >= 1) {
            if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(((char *)((void *)a1)) + 48))) == 0) {
                *(uint32_u *)a2 = 0;
            }
        }
    } else {
        sub_142826870(((struct class_1462f7140 *)(a1)), ((struct s_140001550_33 *)(((char *)((void *)a1)) + 32)), a2, 1, 1, a3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142825470(struct s_142825470_0 *a1, struct s_142825470_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint64_t rbp;
    uint8_t v1, v4, v18, v19, v20, v21;
    struct s_142825470_32 *v2;
    void *v3, *v5, *v7, *v9, *v12, *v26;
    struct s_142825470_33 *v6;
    struct s_140c86180_1 *v8;
    struct s_14134f990_0 *v10;
    struct class_14667eec0 *v11;
    struct s_142825470_34 *v13;
    uint32_t v14, v15, v16, v17, v23, v31, v34, v37;
    struct s_142825470_35 *v22;
    uint64_t v24, v30, v32, v38;
    struct s_142b1d680_0 *v25;
    struct s_142825470_36 *v27;
    struct s_140c1cde0_0 *v28;
    struct s_140c1cde0_1 *v29;
    int32_t v33, v35;
    struct s_142825470_37 *v36;
    uint8_t local_c6;
    uint8_t local_c5[5];
    uint8_t local_c0[40];
    uint8_t local_98[58];
    uint128_t local_58;

    v1 = a6;
    v2 = (struct s_142825470_32 *)a5;
    v3 = ((char *)((void *)a1)) + 3400;
    *(uint32_u *)&local_c5[1] = a4;
    *(ptr_u *)&local_c0[32] = v3;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = v2->f0x98_8;
    *(uint64_u *)&local_c0[24] = a1->f0x8_64;
    if (v4 != 1) {
        sub_145a6dd90(a1, v2, (uint32_t)((rbp & 0xffffffffffffff00) | v1), 0, (uint32_t)(((uint64_t)(a7 == 2) << 1) + 1));
    } else {
        sub_142823fe0(a1, v2, 0, 0);
    }
    v5 = ((char *)((void *)v2)) + 32;
    v2->f0x10_16 = a2->f0x10_16;
    *(uint128_t *)v5 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v2->f0x2d_64 = a2->f0x2d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 56)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 56)));
    v2->f0x50_64 = a2->f0x50_64;
    v2->f0x68_32 = a2->f0x68_32;
    v2->f0x60_64 = a2->f0x60_64;
    if (v1 != 0) {
        v6 = (struct s_142825470_33 *)sub_142825990(((struct s_142825990_0 *)(a1)), a2, 0, 0);
        if (v6 != NULL) {
            v7 = (void *)v6->f0xb0_64;
            v8 = (struct s_140c86180_1 *)VCALL(v7, 23)(v7);
            v9 = (void *)v6->f0xb0_64;
            VCALL(v9, 5)(v9, local_98);
            if (v8 != NULL) {
                local_58 = *(uint128_t *)local_98;
                sub_140c86180(((struct s_1400ff690_0 *)(v5)), v8, &local_58, 0);
                *(uint64_u *)local_c0 = 0;
                sub_142b1ea00(local_c0, ((struct s_1401013c0_1 *)(v5)), 0, 0);
                if (*(uint64_u *)local_c0 != 0) {
                    sub_144ec8b40();
                    v10 = (struct s_14134f990_0 *)sub_140c1a840();
                    sub_14134f950(v10, v6->f0x140_32, local_c0);
                    v11 = ((struct class_14667eec0 *)(*(ptr_u *)local_c0));
                    if (v11 != NULL) {
                        v11->vt->vf4__purecall(v11, 1);
                    }
                }
            }
        }
    }
    v12 = ((char *)((void *)v2)) + 112;
    v13 = (struct s_142825470_34 *)sub_1413e99f0(((struct s_1413e99f0_0 *)(a1)), v2);
    if (v13 == NULL) {
        if ((uint8_t)sub_1413e9630(((struct s_1413e9630_0 *)(a1)), v2) == 0) {
            v14 = 0;
        } else {
            sub_1413e9d10(((struct s_1413e9630_0 *)(a1)), local_98, v2);
            v14 = *(uint32_u *)local_98;
        }
    } else {
        v14 = v13->f0x4_32;
    }
    v15 = v2->f0x60_32;
    v16 = v2->f0x68_32;
    *(ptr_u *)&local_c0[16] = v12;
    *(ptr_u *)&local_98[8] = v5;
    *(uint32_u *)&local_98[16] = v15;
    *(ptr_u *)&local_98[24] = v12;
    *(uint32_u *)&local_98[52] = v16;
    v17 = *(uint32_u *)&local_c5[1];
    *(uint8_t *)&local_98[56] = 0;
    *(uint8_t *)local_98 = 255;
    *(uint32_u *)&local_98[32] = a3;
    v18 = a6;
    *(uint32_u *)&local_98[36] = v17;
    *(uint8_t *)&local_98[40] = v2->f0x92_8;
    *(uint32_u *)&local_98[44] = v14;
    *(uint8_t *)&local_98[48] = v18;
    v19 = (uint8_t)sub_142825bd0(v2->f0x48_32, v15, v18);
    *(uint8_t *)&local_98[49] = v19;
    v20 = v2->f0x98_8;
    *(uint8_t *)local_c5 = 0;
    local_c6 = 0;
    *(uint8_t *)&local_98[50] = v20;
    *(uint8_t *)&local_c5[1] = v20;
    *(uint8_t *)&local_98[57] = 0;
    sub_142825cb0(a1, ((struct s_142825cb0_1 *)(local_98)), local_c5, &local_c6);
    if (v19 == 0) {
        v21 = v18;
    } else {
        if (*(uint8_t *)local_c5 != 1) {
            sub_14025cec0(v2);
            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_c0[32])));
            return;
        }
        v2->f0x94_8 = 1;
        v21 = a6;
        v2->f0x95_8 = local_c6;
        v2->f0x8c_32 = 0xffffffff;
        *(uint128_u *)(((char *)((void *)v2)) + 176) = *(uint128_u *)&g_149890ef4;
    }
    *(uint32_u *)&local_c0[12] = v14;
    v2->f0xac_32 = v14;
    if (v21 != 0) {
        v22 = (struct s_142825470_35 *)sub_142825990(((struct s_142825990_0 *)(a1)), a2, 1, 1);
        if (v22 != NULL) {
            v2->f0x99_16 = 257;
            v23 = v22->f0x140_32;
            v2->f0x60_32 = v23;
            sub_140019da0(v22->f0x88_32, local_c0);
            v2->f0xa4_32 = *(uint32_u *)local_c0;
            v2->f0xa8_32 = v22->f0x100_32;
            v24 = sub_1428260a0(((struct s_1428260a0_0 *)(a1)), v23);
            v25 = ((struct s_14025cfe0_0 *)(*(ptr_u *)&local_c0[16]));
            if ((uint32_t)v24 == 0) {
                v24 = sub_1458674b0(v2->f0x60_32);
            }
            v2->f0xa0_32 = v24;
            v26 = (void *)v22->f0xb0_64;
            v27 = (struct s_142825470_36 *)VCALL(v26, 23)(v26);
            if (v27 == NULL) goto L_b23;
            v28 = (struct s_140c1cde0_0 *)sub_1454dcdb0(v27->f0x9c_32);
            if (v28 == NULL) goto L_b23;
            v29 = (struct s_140c1cde0_1 *)sub_140c1d1e0(v28, 0x9f9b3ead);
            if ((void *)v29 != v22) goto L_b23;
            sub_140c1cde0(v28, v29, 0xd0dde9d5);
            goto L_b23;
        }
    }
    v30 = sub_142826100(((struct s_1413e9ac0_0 *)(a1)), v2);
    v25 = ((struct s_14025cfe0_0 *)(*(ptr_u *)&local_c0[16]));
    v2->f0x9a_8 = v30;
L_b23:
    v31 = v2->f0x60_32;
    if (v31 == 0) {
        if (v2->f0x94_8 == 0) {
            v32 = sub_142b1d680(v25);
            v33 = a1->f0xc7c_32;
            if (v33 <= 15) {
                v34 = a1->f0xc74_32;
                v35 = v34 != 15 ? v34 + 1 : 0;
                *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v35 << 3) + 3060) = v32;
                *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v35 << 3) + 3064) = *(uint32_u *)&g_14abbef44;
                a1->f0xc74_32 = v35;
                a1->f0xc7c_32 = v33 + 1;
            }
        }
    } else {
        v36 = (struct s_142825470_37 *)sub_142822ee0(v31);
        if (v36 != NULL) {
            v37 = v2->f0x60_32;
            v2->f0x9c_32 = v37;
            v38 = sub_1428260a0(((struct s_1428260a0_0 *)(a1)), v37);
            if ((uint32_t)v38 == 0) {
                v38 = sub_1458674b0(v2->f0x60_32);
            }
            v2->f0xa0_32 = v38;
            sub_140019da0(v36->f0x88_32, local_c0);
            v2->f0xa4_32 = *(uint32_u *)local_c0;
            v2->f0xa8_32 = v36->f0x100_32;
        }
    }
    if (*(uint8_t *)&local_c5[1] == 0) {
        sub_142824160(a1, v2, ((void *)(*(uint64_u *)&local_c0[24])), a6, 0, 0, a7);
    }
    if ((uint8_t)sub_142826310(*(uint32_u *)&local_c0[12]) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_c0[32])));
        return;
    }
    *(uint32_u *)local_c0 = 0xffffffff;
    sub_1428253f0(((struct s_140040480_32 *)(a1)), local_c0, 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_c0[32])));
    return;
}

void *sub_142825990(struct s_142825990_0 *a1, struct s_142822d30_0 *a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v3, *v4, *v11, *v13;
    int32_t v2, v7, v12;
    uint64_t v5, v10, v16;
    struct s_142825990_32 *v6;
    uint8_t v8;
    struct s_142b1d680_0 *v9;
    int64_t v14;
    struct s_1405df350_0 *v15;
    uint8_t local_5a;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + 3400;
    local_59 = a4;
    local_5a = a3;
    local_48 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x668_32;
    local_58 = (uint64_t)a1;
    if (v2 < 1) {
        v3 = NULL;
    } else {
        local_50 = (uint64_t)&a1->f0x660_64;
        v4 = (void *)a1->f0x660_64;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_142825990_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if (v6 != NULL) break;
            v5 = v5 + 1;
            if ((uint64_t)v2 == v5) {
                v3 = NULL;
                goto L_b25;
            }
        }
        v7 = v2;
        v3 = NULL;
        do {
            if (v6->f0x14_32 != 0) {
                v8 = v6->f0x0_8;
                v9 = ((struct s_14025cfe0_0 *)(((char *)((void *)v6)) + 144));
                v10 = 0;
                do {
                    v11 = ((char *)((void *)v9)) - 112;
                    if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(v11))) == 0) goto continue_b16;
                    if ((uint8_t)sub_142822d30(a2, ((struct class_146625d80 *)(v11))) == 0) goto continue_b16;
                    if (v3 == NULL) {
                        v3 = (void *)sub_1413e95f0(v9);
                        if (a3 != 0) {
                            sub_142826380(((struct s_140040480_32 *)(a1)), v8, ((struct s_140004ce0_1 *)(((char *)((void *)a1)) + 1632)), (uint32_t)v10, 1);
                        }
                        if (a4 == 0) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                            return v3;
                        }
                    } else {
                        sub_142826380(((struct s_140040480_32 *)(a1)), v8, ((struct s_140004ce0_1 *)(((char *)((void *)a1)) + 1632)), (uint32_t)v10, 0);
                    }
                continue_b16:
                    v10 = v10 + 1;
                    v9 = ((struct s_14025cfe0_0 *)(((char *)((void *)v9)) + 192));
                } while (v10 < v6->f0x14_32);
                v7 = a1->f0x668_32;
            }
            v6 = (struct s_142825990_32 *)v6->f0x320_64;
            if (v6 != NULL) continue;
            v12 = v5 + 1;
            if (v12 >= v7) continue;
            v13 = (void *)a1->f0x660_64;
            v14 = (int64_t)v12 + 1;
            for (;;) {
                v6 = ((struct s_142825990_32 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3) - 8)));
                if (v6 != NULL) break;
                if (v14 < v7) {
                    v14 = v14 + 1;
                } else {
                    break;
                }
            }
            v5 = v14 - 1;
        } while (v6 != NULL);
    }
L_b25:
    if (a1->f0x354_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v15 = ((struct class_146625d80 *)(((char *)((void *)a1)) + 864));
    v16 = 0;
    do {
        if ((uint8_t)sub_1405df350(v15) == 0) goto continue_b32;
        if ((uint8_t)sub_142822d30(a2, v15) == 0) goto continue_b32;
        if (v3 != NULL) {
            sub_145a6dd90(((struct class_1462f7140 *)(a1)), v15, 0, 0, 1);
        } else {
            v3 = (void *)sub_1413e95f0(((struct s_14025cfe0_0 *)(((char *)((void *)v15)) + 112)));
            if (a3 != 0) {
                sub_145a6dd90(((struct class_1462f7140 *)(a1)), v15, 0, 1, 1);
            }
            if (a4 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v3;
            }
        }
    continue_b32:
        v16 = v16 + 1;
        v15 = ((struct class_146625d80 *)(((char *)((void *)v15)) + 192));
    } while (v16 < a1->f0x354_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

int8_t sub_142825bd0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v8;
    struct s_142825bd0_32 *v2;
    void *v5;
    struct s_142825bd0_33 *v6;
    struct s_142825bd0_34 *v7;
    uint32_t local_c;

    if (a3 == 0) {
        return 0;
    }
    if (a2 != 0) {
        return 1;
    }
    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22 || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142825bd0_33 *)sub_14074ba60(*(uint32_u *)(((char *)(v5)) + v1 * v2->f0x8_32 + 156));
    if (v6 == NULL || v6->f0x50_32 == 0) {
        return 0;
    }
    v7 = (struct s_142825bd0_34 *)sub_140c83120(v6, v6->f0x54_32);
    if (v7 != NULL) {
        sub_140019da0(v7->f0x88_32, &local_c);
        v8 = local_c;
        if (v8 != 0xb30930a && v8 != 0x4a05fdf3) {
            if (v8 != 0x21808e98) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142825cb0(void *a1, struct s_142825cb0_1 *a2, void *a3, void *a4)
{
    uint64_t rbp;
    void *v1, *v11, *v12, *v15, *v19;
    uint64_t v2, v7, v17, v24, v26, v30;
    uint32_t v3, v6, v9, v10, v20, v22, v23, v27;
    struct s_142825cb0_32 *v4;
    struct s_142825cb0_33 *v5;
    struct s_142825cb0_34 *v8;
    struct s_142825cb0_35 *v13;
    struct s_142825cb0_36 *v14;
    uint8_t v16, v18, v28;
    struct s_142825cb0_37 *v21;
    struct s_14025d090_0 *v25, *v29;
    uint8_t local_d8[12];
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[72];

    v1 = ((char *)(a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2->f0x30_8 != 0) {
        v2 = 0;
    } else {
        v3 = a2->f0x2c_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (struct s_142825cb0_32 *)sub_1413e9020(v3);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = (rbp & 0xffffffffffffff00) | v4->f0x37_8;
            }
        }
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
    v5 = (struct s_142825cb0_33 *)a2->f0x8_64;
    v6 = v5->f0x28_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                v10 = v8->f0x30_32;
                if ((v9 & v10) == v10) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
                        if (*(uint8_t *)(((char *)(v12)) + 48) != 1) {
                            if (a2->f0x24_32 != 0) {
                                if (a2->f0x31_8 == 1) {
                                    v13 = (struct s_142825cb0_35 *)sub_1454dcdb0(*(uint32_u *)(((char *)(v12)) + 156));
                                    if (v13 == NULL) goto L_b27;
                                    v14 = (struct s_142825cb0_36 *)sub_140c83120(v13, v13->f0x54_32);
                                    if (a2->f0x38_8 == 1) {
                                        sub_144ec8b40();
                                        v15 = (void *)sub_140c1a840();
                                        v14 = (struct s_142825cb0_36 *)sub_140c1a850(v15, a2->f0x10_32);
                                    }
                                    if (v14 == NULL) goto L_b27;
                                    sub_142b1d7b0(((struct s_14025cfe0_0 *)(a2->f0x18_64)), v14->f0x140_32);
                                    *(uint8_t *)a3 = 1;
                                    v16 = a2->f0x30_8;
                                    sub_142826330(a1, v14->f0x140_32, (uint32_t)((v2 & 0xffffffffffffff00) | v16));
                                    if (v16 != 1) {
                                        sub_140c1bb10(v14, 0xc2b5ed29);
                                    } else {
                                        *(uint8_t *)a4 = 1;
                                    }
                                    if (a2->f0x38_8 != 1) goto L_b27;
                                    sub_140c1cde0(v13, v14, a2->f0x24_32);
                                    sub_14025d090(((struct s_14025cfe0_0 *)(a2->f0x18_64)));
                                    sub_142b1d7b0(((struct s_14025cfe0_0 *)(a2->f0x18_64)), v14->f0x140_32);
                                    goto L_b27;
                                }
                                sub_1401bd1f0(((struct s_140008d40_0 *)(local_c8)), 0, 0);
                                *(uint32_u *)local_b8 = 0xffffffff;
                                *(uint64_u *)local_d8 = 0;
                                *(uint32_u *)&local_d8[8] = 0;
                                *(uint128_u *)&local_b8[8] = 0;
                                *(uint64_u *)&local_b8[24] = 0;
                                sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
                                *(uint32_u *)local_b8 = 0xffffffff;
                                *(uint16_u *)&local_b8[4] = 256;
                                *(uint8_t *)&local_b8[6] = 0;
                                if (*(uint32_u *)&local_b8[12] != 0) {
                                    *(uint32_u *)&local_b8[12] = 0;
                                }
                                *(uint64_u *)&local_b8[16] = 0;
                                v17 = *(uint64_u *)&local_b8[24];
                                if (v17 != 0) {
                                    sub_144d9c130(v17);
                                }
                                *(uint64_u *)&local_b8[24] = 0;
                                *(uint32_u *)&local_b8[8] = 0;
                                *(uint32_u *)local_d8 = a2->f0x20_32;
                                v18 = a2->f0x28_8;
                                if (v18 != 1) {
                                    v19 = NULL;
                                } else {
                                    v19 = (void *)sub_144d9c140(4, 4);
                                    *(ptr_u *)&local_b8[24] = v19;
                                    *(uint32_u *)&local_b8[8] = 1;
                                    *(uint32_u *)v19 = 0xd34253f0;
                                    *(uint32_u *)&local_b8[20] = 0;
                                    *(uint32_u *)&local_b8[12] = 1;
                                }
                                if ((uint8_t)v2 == 0) {
                                    v20 = a2->f0x2c_32;
                                    if (v20 != 0 && a2->f0x30_8 == 0) {
                                        v21 = (struct s_142825cb0_37 *)sub_1413e9020(v20);
                                        if (v21 != NULL) {
                                            v22 = v21->f0x28_32;
                                            if (v22 != 0) {
                                                sub_14047e790(((struct s_141b714b0_0 *)(*(uint64_u *)&g_149e24db8)), local_b8, v22);
                                                *(uint8_t *)&local_b8[4] = 1;
                                            }
                                        }
                                    }
                                }
                                v23 = a2->f0x24_32;
                                sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), ((struct s_1400016d0_33 *)(v12)));
                                if ((uint8_t)sub_1401acaf0(((struct s_1401013c0_1 *)(local_88)), v23, ((struct s_142b1e6c0_2 *)(local_d8))) != 0) {
                                    sub_142b1d850(((struct s_14025cfe0_0 *)(a2->f0x18_64)), ((struct s_1400016d0_33 *)(v12)), a2->f0x24_32);
                                }
                                if (v18 != 0) {
                                    *(uint32_u *)&local_b8[12] = 0;
                                }
                                *(uint64_u *)&local_b8[16] = 0;
                                if (v19 != NULL) {
                                    sub_144d9c130(((uint64_t)(v19)));
                                }
                                *(uint32_u *)&local_b8[8] = 0;
                                *(uint64_u *)&local_b8[24] = 0;
                                sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
                                goto L_b27;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a2->f0x31_8 != 1) {
        v24 = sub_142b1df80(v5, a2->f0x20_32, 0);
        sub_142b1d7b0(((struct s_14025cfe0_0 *)(a2->f0x18_64)), (uint32_t)v24);
        if (a2->f0x28_8 == 1) {
            v25 = (struct s_14025d090_0 *)a2->f0x18_64;
            v26 = 0xd34253f0;
            sub_142b1daa0(v25, v26);
        }
    } else {
        v27 = a2->f0x10_32;
        if ((a2->f0x34_32 | v27) != 0) {
            *(uint8_t *)a3 = 1;
            sub_142b1d7b0(((struct s_14025cfe0_0 *)(a2->f0x18_64)), v27);
            v28 = a2->f0x30_8;
            sub_142826330(a1, a2->f0x10_32, (uint32_t)((v2 & 0xffffffffffffff00) | v28));
            if (v28 != 1) {
                v29 = (struct s_14025d090_0 *)a2->f0x18_64;
                v30 = 0xc2b5ed29;
                sub_142b1daa0(v29, v30);
            } else {
                *(uint8_t *)a4 = 1;
            }
        }
    }
L_b27:
    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

int32_t sub_1428260a0(struct s_1428260a0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v3;
    struct s_1428260a0_32 *v4;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x698_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_1428260a0_32 *)(*(ptr_u *)(a1->f0x690_64 + ((uint64_t)(a2 % v2) << 3))));
        for (;;) {
            if (v4 == NULL) {
                v3 = 0;
                break;
            }
            if (v4->f0x0_32 == a2) {
                v3 = v4->f0x4_32;
                break;
            }
            v4 = (struct s_1428260a0_32 *)v4->f0x8_64;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

int32_t sub_142826100(struct s_142826100_0 *a1, struct s_142822d30_1 *a2)
{
    void *v1, *v3, *v7, *v11, *v18, *v22;
    uint32_t v2, v5, v10, v14, v21;
    uint64_t v4, v12, v16, v23;
    int32_t v6, v17;
    int64_t v8, v13, v19, v24;
    struct s_142826100_32 *v9;
    struct s_142826100_33 *v15;
    struct s_142826100_34 *v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)a1)) + 202;
        v4 = 0;
        do {
            if (*(uint8_t *)v3 == 1) {
                if ((uint8_t)sub_142822d30(((struct class_146625d80 *)(((char *)(v3)) - 154)), a2) != 0) {
                    v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v5;
                }
            }
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 192;
        } while (v4 < v2);
    }
    v6 = a1->f0x338_32;
    if (v6 >= 1) {
        v7 = (void *)a1->f0x330_64;
        v8 = 0;
        do {
            v9 = ((struct s_142826100_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
            if (v9 == NULL) goto continue_142826182;
            local_50 = (uint64_t)v1;
            local_48 = (uint64_t)a1;
            for (;;) {
                v10 = v9->f0x14_32;
                if (v10 != 0) {
                    v11 = ((char *)((void *)v9)) + 186;
                    v12 = 0;
                    do {
                        if (*(uint8_t *)v11 == 1) {
                            if ((uint8_t)sub_142822d30(((struct class_146625d80 *)(((char *)(v11)) - 154)), a2) != 0) {
                                v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                                return v5;
                            }
                        }
                        v12 = v12 + 1;
                        v11 = ((char *)(v11)) + 192;
                    } while (v12 < v10);
                }
                v9 = (struct s_142826100_32 *)v9->f0x320_64;
                if (v9 != NULL) continue;
                v13 = (int32_t)v8;
                for (;;) {
                    v8 = v13 + 1;
                    if (v8 >= v6) goto break_b9;
                    v9 = ((struct s_142826100_32 *)(*(ptr_u *)(((char *)(v7)) + (v13 << 3) + 8)));
                    if (v9 != NULL) break;
                    v13 = v8;
                }
            }
        continue_142826182:
            v8 = v8 + 1;
        } while (v6 != v8);
    }
break_b9:
    v14 = a1->f0x354_32;
    if (v14 != 0) {
        v15 = ((struct class_146625d80 *)(((char *)((void *)a1)) + 864));
        v16 = 0;
        do {
            if (v15->f0x9a_8 == 1) {
                if ((uint8_t)sub_142822d30(v15, a2) != 0) {
                    v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v5;
                }
            }
            v16 = v16 + 1;
            v15 = ((struct class_146625d80 *)(((char *)((void *)v15)) + 192));
        } while (v16 < v14);
    }
    v17 = a1->f0x668_32;
    if (v17 < 1) {
        v5 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v5;
    }
    v18 = (void *)a1->f0x660_64;
    v19 = 0;
    for (;;) {
        v20 = ((struct s_142826100_34 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3))));
        if (v20 != NULL) break;
        v19 = v19 + 1;
        if (v17 == v19) {
            v5 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v5;
        }
    }
    local_50 = (uint64_t)v1;
    for (;;) {
        v21 = v20->f0x14_32;
        if (v21 != 0) {
            v22 = ((char *)((void *)v20)) + 186;
            v23 = 0;
            do {
                if (*(uint8_t *)v22 == 1) {
                    if ((uint8_t)sub_142822d30(((struct class_146625d80 *)(((char *)(v22)) - 154)), a2) != 0) {
                        v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                        return v5;
                    }
                }
                v23 = v23 + 1;
                v22 = ((char *)(v22)) + 192;
            } while (v23 < v21);
        }
        v20 = (struct s_142826100_34 *)v20->f0x320_64;
        if (v20 != NULL) continue;
        v24 = (int32_t)v19;
        do {
            v19 = v24 + 1;
            if (v19 >= v17) {
                v5 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v5;
            }
            v20 = ((struct s_142826100_34 *)(*(ptr_u *)(((char *)(v18)) + (v24 << 3) + 8)));
            v24 = v19;
        } while (v20 == NULL);
    }
}

int8_t sub_142826310(uint32_t a1)
{
    struct s_142826310_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_142826310_32 *)sub_1413e9020(a1);
        if (v1 != NULL) {
            return v1->f0x34_8;
        }
    }
    return 0;
}

int32_t sub_142826330(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)a3 != 0) {
        sub_144ec8b40();
        sub_1422dee90(((struct s_140003fc0_0 *)(sub_1422d3320())), a2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return a3;
}

void sub_142826380(struct s_142826550_0 *a1, uint8_t a2, struct s_142826380_2 *a3, uint32_t a4, uint8_t a5)
{
    void *v1, *v5, *v6, *v12;
    uint32_t v2, v7, v10, v11;
    struct s_142826380_32 *v3;
    uint8_t v4, v14;
    uint64_t v8;
    struct s_142826380_33 *v9;
    struct s_142826380_34 *v13;
    uint8_t local_b8[18];
    uint8_t local_98[76];

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a3->f0x8_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v3 = ((struct s_142826380_32 *)(*(ptr_u *)(a3->f0x0_64 + ((a2 % (uint64_t)v2) << 3))));
    if (v3 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v4 = a5;
    while (v3->f0x0_8 != a2) {
        v3 = (struct s_142826380_32 *)v3->f0x320_64;
        if (v3 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return;
        }
    }
    if (v3->f0x14_32 <= a4) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v5 = ((char *)((void *)v3)) + (uint64_t)a4 * 192;
    v6 = ((char *)(v5)) + 32;
    v7 = *(uint32_u *)(((char *)(v5)) + 104);
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = (struct s_142826380_34 *)sub_1454dcdb0(*(uint32_u *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32 + 156));
                    if (v13 != NULL) {
                        sub_1437ebc10(local_b8, v13->f0x54_32);
                        sub_14178ee90(v13, *(uint32_u *)local_b8, 0);
                    }
                }
            }
        }
    }
    sub_142824160(a1, ((struct class_146625d80 *)(v6)), 0, 0, 1, 1, 0);
    v14 = *(uint8_t *)(((char *)(v5)) + 185);
    *(ptr_u *)local_b8 = (void *)&g_146625d80;
    *(uint16_u *)&local_b8[16] = *(uint16_u *)(((char *)(v5)) + 48);
    sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(((char *)(v5)) + 64)));
    *(uint64_u *)&local_98[64] = *(uint64_u *)(((char *)(v5)) + 128);
    *(uint32_u *)&local_98[72] = *(uint32_u *)(((char *)(v5)) + 136);
    sub_142823fe0(a1, ((struct class_146625d80 *)(v6)), 1, v4);
    if (v14 == 1) {
        sub_142826550(a1, ((struct class_146625d80 *)(local_b8)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

void sub_142826550(struct s_142826550_0 *a1, struct class_146625d80 *a2)
{
    void *v1, *v16;
    uint32_t v2, v7, v8, v9, v10, v11, v17, v20, v21;
    uint64_t v3, v5, v15, v18, v19;
    struct s_142826550_33 *v4;
    struct s_142826550_32 *v6;
    uint128_t v12, v22;
    uint16_t v13;
    struct s_142826550_34 *v14;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a2->f0x48_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = (struct s_142826550_33 *)__clobbered_r8;
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v4 = (struct s_142826550_33 *)g_14abbe7c0;
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v3 << 2));
            v9 = (v8 & v7) ^ v7;
            v5 = (((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | v9) == 0 ? v6->f0x8_32 * (uint32_t)v3 + v6->f0x0_64 : 0;
            v4 = (struct s_142826550_33 *)(uint64_t)v9;
        }
    }
    v10 = a2->f0x30_32;
    v11 = a2->f0x60_32;
    local_90 = (uint64_t)v1;
    if ((v10 & 0x7f) != 4) {
        local_88 = 0;
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 32)), &local_88);
        v4 = (struct s_142826550_33 *)__clobbered_r8;
    }
    if (a1->f0x24_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(local_90))); return;
    }
    v12 = local_88;
    v13 = a2->f0x4e_16;
    v14 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 80));
    v15 = 0;
    do {
        v16 = ((char *)((void *)v14)) - 32;
        if (v5 != 0) {
            v17 = v14->f0x28_32;
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 == 0x1ffff) {
                v19 = 0;
            } else {
                v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                if (v4 == NULL) {
                    v19 = 0;
                } else {
                    v20 = *(uint32_u *)(v4->f0x28_64 + (v18 << 2));
                    v21 = v4->f0x30_32;
                    v19 = (((v17 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v21) ^ v21)) != 0 ? 0 : v4->f0x8_32 * (uint32_t)v18 + v4->f0x0_64;
                }
            }
            if (v5 == v19) {
                sub_145a6dd90(((struct class_1462f7140 *)(a1)), ((struct class_146625d80 *)(v16)), ((uint64_t)v4 & 0xffffffffffffff00) | 1, 0, 1);
                v4 = (struct s_142826550_33 *)__clobbered_r8;
            }
        }
        if (v11 != 0 && v11 == v14->f0x40_32) {
            sub_145a6dd90(((struct class_1462f7140 *)(a1)), ((struct class_146625d80 *)(v16)), ((uint64_t)v4 & 0xffffffffffffff00) | 1, 0, 1);
            v4 = (struct s_142826550_33 *)__clobbered_r8;
        }
        if (v13 != 0 && v13 == v14->f0x2e_16) {
            sub_145a6dd90(((struct class_1462f7140 *)(a1)), ((struct class_146625d80 *)(v16)), ((uint64_t)v4 & 0xffffffffffffff00) | 1, 0, 1);
            v4 = (struct s_142826550_33 *)__clobbered_r8;
        }
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 7 || (v14->f0x10_32 & 0x7f) != 4) goto continue_b20;
        sub_144fa06a0(v14, &local_78);
        v22 = local_78;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v22) & v_fcmp_ole32x4(v22, v_fadd32x4(v12, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
            sub_145a6dd90(((struct class_1462f7140 *)(a1)), ((struct class_146625d80 *)(v16)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 1);
            v4 = (struct s_142826550_33 *)__clobbered_r8;
        } else {
            v4 = (struct s_142826550_33 *)__clobbered_r8;
        }
    continue_b20:
        v15 = v15 + 1;
        v14 = ((struct s_1401013c0_1 *)(((char *)((void *)v14)) + 192));
    } while (v15 < a1->f0x24_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(local_90))); return;
}

int32_t sub_142826800(struct s_142826800_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v7;
    struct s_1405df350_0 *v3;
    uint64_t v4, v6;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x24_32 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct class_146625d80 *)(((char *)((void *)a1)) + 48));
        v4 = 0;
        v5 = 0;
        do {
            v6 = sub_1405df350(v3);
            v4 = v4 + 1;
            v7 = v5 + (uint8_t)v6;
            v3 = ((struct class_146625d80 *)(((char *)((void *)v3)) + 192));
            v5 = v7;
        } while (v4 < a1->f0x24_32);
        v2 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7 != 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

int32_t sub_142826870(struct s_145a6dd90_0 *a1, struct s_142826870_1 *a2, void *a3, int32_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v10, v12;
    void *v3, *v8;
    int32_t v4, v5;
    struct s_142826870_32 *v9;
    uint64_t v11;
    bool v13;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    *(uint32_u *)a3 = 0xffffffff;
    v4 = a2->f0x4_32;
    v5 = a4 < v4 ? a4 : v4;
    if (v5 < 1) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = ((char *)((void *)a2)) + 16;
        local_48 = (uint64_t)v8;
        v9 = ((struct s_140003340_34 *)(((char *)((void *)a2)) + 128));
        v10 = 0;
        v6 = 0xffffffff;
        v11 = 0;
        for (;;) {
            if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(v9))) == 0) {
                v6 = v11;
                break;
            }
            v12 = (uint32_t)sub_144dc06c0(v9->f0x10_32);
            v13 = v12 > v10;
            v6 = v13 ? (uint32_t)v11 : v6;
            v11 = v11 + 1;
            if ((uint32_t)v5 == v11) break;
            v9 = ((struct s_140003340_34 *)(((char *)((void *)v9)) + 192));
            v10 = v13 ? v12 : v10;
        }
        if ((int32_t)v6 > -1) {
            sub_145a6dd90(a1, ((struct class_146625d80 *)(((char *)(v8)) + (uint64_t)v6 * 192)), (__clobbered_r8 & 0xffffffffffffff00) | v1, 0, v2);
            v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            if (*(int32_u *)a3 > -1) {
                v7 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                return v7;
            }
            v6 = 0;
            v7 = 0;
        }
    }
    *(uint32_u *)a3 = v6;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    return v7;
}

void sub_142826970(struct s_14092ea20_0 *a1)
{
    if ((uint8_t)sub_14092ea20(a1) != 0) {
        if (sub_140661230() != 0) {
            if ((uint8_t)sub_1413e9090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
                sub_1413e8ff0(a1); return;
            }
        }
    }
    return;
}

void sub_1428269b0(struct s_1428269b0_0 *a1)
{
    void *v1, *v4;
    struct s_1453219e0_0 *v2;
    uint64_t v3, v5, v7, v8;
    struct s_1428269b0_32 *v6;
    uint32_t v9;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_141fae550(((struct s_141fae550_0 *)(a1)));
    sub_141fae5e0(((struct s_141fae5e0_0 *)(a1)));
    sub_141fae690(((struct s_1413e99f0_0 *)(a1)));
    if (a1->f0x24_32 != 0) {
        v2 = ((struct s_14025cfe0_0 *)(((char *)((void *)a1)) + 160));
        v3 = 0;
        do {
            v4 = ((char *)((void *)v2)) - 112;
            if (*(uint32_u *)(((char *)((void *)v2)) - 8) == 0) {
                if ((uint8_t)sub_1453219e0(v2) == 0) {
                    sub_14025cec0(((struct class_146625d80 *)(v4)));
                    goto continue_b9;
                }
                v5 = sub_142826bf0(((struct s_142823ac0_0 *)(a1)), ((struct class_146625d80 *)(v4)));
            } else {
                v5 = sub_142826b20(((struct s_142823ac0_0 *)(a1)), ((struct class_146625d80 *)(v4)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
            if ((uint8_t)v5 == 0) goto continue_b9;
            sub_145a6dd90(((struct class_1462f7140 *)(a1)), ((struct class_146625d80 *)(v4)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 1);
            sub_14025cec0(((struct class_146625d80 *)(v4)));
        continue_b9:
            v3 = v3 + 1;
            v2 = ((struct s_14025cfe0_0 *)(((char *)((void *)v2)) + 192));
        } while (v3 < a1->f0x24_32);
    }
    if (a1->f0x354_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v6 = ((struct class_146625d80 *)(((char *)((void *)a1)) + 864));
    v7 = 0;
    do {
        if (v6->f0x68_32 == 0) {
            if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(((char *)((void *)v6)) + 112))) == 0) {
                sub_14025cec0(v6);
                goto continue_b22;
            }
            v8 = sub_142826bf0(((struct s_142823ac0_0 *)(a1)), v6);
        } else {
            v8 = sub_142826b20(((struct s_142823ac0_0 *)(a1)), v6, 0);
        }
        if ((uint8_t)v8 == 0) {
            if (v6->f0x92_8 != 0) goto continue_b22;
            v9 = v6->f0x80_32;
            if (v9 == 0) goto continue_b22;
            if ((uint32_t)sub_144dc06d0(v9, *(uint32_u *)&g_14ab73138) < 5000) goto continue_b22;
        }
        sub_145a6dd90(((struct class_1462f7140 *)(a1)), v6, 0, 0, 1);
        sub_14025cec0(v6);
    continue_b22:
        v7 = v7 + 1;
        v6 = ((struct class_146625d80 *)(((char *)((void *)v6)) + 192));
    } while (v7 < a1->f0x354_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int32_t sub_142826b20(struct s_142823ac0_0 *a1, struct s_142826b20_1 *a2, uint32_t a3)
{
    uint64_t rdi;
    void *v1;
    struct s_142826df0_2 *v2;
    uint32_t v3;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_142826df0_2 *)sub_142823ac0(a1, a2->f0x68_32);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    if (a2->f0x98_8 == 0) {
        if ((uint8_t)sub_142826bf0(a1, a2) == 0) {
            if ((a2->f0x98_8 & 1) == 0) {
                v3 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v3;
            }
        } else {
            if (a2->f0x97_8 != 1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v3;
            }
            a2->f0x98_8 = 1;
        }
    }
    if ((uint8_t)sub_142826df0(a1, a2, v2, a3) != 0) {
        v3 = 0;
    } else if (a2->f0x96_8 == 1) {
        if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(((char *)((void *)a2)) + 112))) == 0) {
            v3 = 0;
        } else {
            sub_142823fe0(a1, a2, 0, 0);
            v3 = 0;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

int32_t sub_142826bf0(struct s_142823ac0_0 *a1, struct s_142826bf0_1 *a2)
{
    void *v1;
    uint32_t v2, v6, v7, v8, v9, v10, v12, v15, v19, v20, v21;
    uint64_t v3, v14, v17;
    struct s_142826bf0_33 *v4;
    struct s_142826bf0_32 *v5;
    struct s_142826bf0_34 *v11;
    struct s_142826bf0_35 *v13;
    uint8_t v16;
    struct s_142826bf0_36 *v18;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a2->f0x48_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_142826bf0_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = a2->f0x60_32;
    v9 = a2->f0x68_32;
    if (v9 == 0) {
    } else {
        v10 = a2->f0x64_32;
        v11 = (struct s_142826bf0_34 *)sub_142823ac0(a1, v9);
        a1 = (struct s_142823ac0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        if (v11 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)a1;
        }
        if ((uint8_t)sub_1428234e0(v11->f0x14_32, ((void *)(v11->f0x18_64)), v8) != 0) {
        } else if ((uint8_t)sub_142823510(v11->f0x24_32, ((void *)(v11->f0x28_64)), v4) != 0) {
        } else if ((uint8_t)sub_1428234e0(v11->f0x34_32, ((void *)(v11->f0x38_64)), v10) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)a1;
        }
    }
    if (v4 != NULL) {
        v12 = v4->f0x9c_32;
        v13 = (struct s_142826bf0_35 *)sub_144de6230(v12);
        if (v13 != NULL) {
            a1 = (struct s_142823ac0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if (v13->f0x30_8 == 3) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (uint64_t)a1;
            }
        }
        if (v4->f0x30_8 != 3) {
        } else {
            v14 = sub_144e23920(v12);
            a1 = (struct s_142823ac0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v14 != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (uint64_t)a1;
            }
        }
    }
    if (v8 != 0) {
        v15 = a2->f0x48_32;
        v16 = 1;
        v17 = (uint64_t)v15 & 0x1ffff;
        if (v17 != 0x1ffff) {
            v18 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v18 != NULL) {
                v19 = v18->f0x30_32;
                v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                v21 = (v20 & v19) ^ v19;
                v16 = (v18->f0x0_64 == 0) | ((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | v21) != 0);
            }
        }
        if (v16 != 0 && a2->f0x4e_16 == 0) {
            if (sub_14092ea70(v8) == 0) {
                a1 = (struct s_142823ac0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (uint64_t)a1;
            }
        }
    }
    if (v4 == NULL && a2->f0x4e_16 == 0) {
        if ((a2->f0x30_32 & 0x7f) != 4) {
            a1 = (struct s_142823ac0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)a1;
        }
    }
    a1 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (uint64_t)a1;
}

int32_t sub_142826df0(struct s_142823ac0_0 *a1, struct s_142826df0_1 *a2, struct s_142826df0_2 *a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    struct s_1422e0ec0_0 *v3;
    struct s_1422e0ec0_2 *v4;
    uint32_t local_ac;
    uint8_t local_a8[18];
    uint8_t local_88[76];

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    *(ptr_u *)local_a8 = (void *)&g_146625d80;
    *(uint16_u *)&local_a8[16] = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    *(uint64_u *)&local_88[64] = 0;
    *(uint32_u *)&local_88[72] = 0;
    v2 = sub_142826f00(a1, ((struct s_142822f10_0 *)(a3)), ((struct class_146625d80 *)(local_a8)));
    if ((uint8_t)v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    *(uint32_u *)&local_88[72] = a3->f0x0_32;
    if ((uint8_t)a4 == 0) {
        sub_1436be010(&local_ac);
    } else {
        sub_1436bf050(&local_ac);
    }
    sub_142825470(((struct class_1462f7140 *)(a1)), ((struct class_146625d80 *)(local_a8)), local_ac, (uint8_t)a4 != 0 ? (uint32_t)0xd0dde9d5 : 0x9f9b3ead, ((uint64_t)(a2)), (uint8_t)a4, 1);
    sub_144ec8b40();
    v3 = (struct s_1422e0ec0_0 *)sub_140d8a760();
    v4 = (struct s_1422e0ec0_2 *)sub_1413e95f0(((struct s_14025cfe0_0 *)(((char *)((void *)a2)) + 112)));
    sub_1422e0ec0(v3, a2->f0x68_32, v4);
    a2->f0x98_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

int32_t sub_142826f00(struct s_142823ac0_0 *a1, struct s_142826f00_1 *a2, struct class_146625d80 *a3)
{
    void *v1, *v5;
    uint64_t v2, v10, v17, v18;
    uint32_t v3, v7, v8, v9, v13, v14, v16, v19;
    struct s_142826f00_32 *v4;
    struct s_144d9dab0_0 *v6;
    struct s_145224ba0_1 *v11;
    struct s_142826f00_33 *v12;
    struct class_146625d80 *v15;
    struct class_146625d80 *v20;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[18];
    uint8_t local_a8[21];
    uint8_t local_90[52];

    v1 = ((char *)((void *)a1)) + 3400;
    local_f8 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    *(ptr_u *)local_c8 = (void *)&g_146625d80;
    *(uint16_u *)&local_c8[16] = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
    *(uint64_u *)&local_90[40] = 0;
    *(uint32_u *)&local_90[48] = 0;
    if (a2->f0x14_32 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(a2->f0x18_64 + (v2 << 2));
            *(uint32_u *)&local_90[40] = v3;
            v4 = (struct s_142826f00_32 *)sub_14092ea70(v3);
            if (v4 == NULL) goto continue_142826fe2;
            local_e8 = 0;
            v5 = (void *)v4->f0xb0_64;
            if ((uint8_t)VCALL(v5, 5)(v5, &local_e8)   == 0) goto continue_142826fe2;
            local_d8 = local_e8;
            sub_145338810(((struct s_1401013c0_1 *)(local_a8)), &local_d8);
            if ((uint8_t)sub_142826bf0(a1, ((struct class_146625d80 *)(local_c8))) == 0) {
                *(uint16_u *)(((char *)((void *)a3)) + 16) = *(uint16_u *)&local_c8[16];
                *(uint128_t *)(((char *)((void *)a3)) + 32) = *(uint128_t *)local_a8;
                *(uint64_u *)(((char *)((void *)a3)) + 45) = *(uint64_u *)&local_a8[13];
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 56)), ((struct s_1400028d0_0 *)(local_90)));
                *(uint64_u *)(((char *)((void *)a3)) + 80) = *(uint64_u *)&local_90[24];
                *(uint32_u *)(((char *)((void *)a3)) + 104) = *(uint32_u *)&local_90[48];
                *(uint64_u *)(((char *)((void *)a3)) + 96) = *(uint64_u *)&local_90[40];
                v6 = (struct s_144d9dab0_0 *)local_f8;
                v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(v6);
                return v7;
            }
        continue_142826fe2:
            sub_14025cfb0(((struct class_146625d80 *)(local_c8)));
            v2 = v2 + 1;
        } while (v2 < a2->f0x14_32);
    }
    v8 = a2->f0x24_32;
    local_f0 = (uint64_t)a3;
    if (v8 != 0) {
        a3 = NULL;
        do {
            v9 = *(uint32_u *)(a2->f0x28_64 + ((uint64_t)a3 << 2));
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
                    if ((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0) {
                        v11 = (struct s_145224ba0_1 *)((uint32_t)v10 * v12->f0x8_32 + v12->f0x0_64);
                    } else {
                        v11 = NULL;
                    }
                }
            }
            sub_145224ba0(((struct s_1401013c0_1 *)(local_a8)), v11, 0);
            if ((uint8_t)sub_142826bf0(a1, ((struct class_146625d80 *)(local_c8))) == 0) {
                v15 = (struct class_146625d80 *)local_f0;
                v15->f0x10_16 = *(uint16_u *)&local_c8[16];
                *(uint128_t *)(((char *)((void *)v15)) + 32) = *(uint128_t *)local_a8;
                v15->f0x2d_64 = *(uint64_u *)&local_a8[13];
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v15)) + 56)), ((struct s_1400028d0_0 *)(local_90)));
                v15->f0x50_64 = *(uint64_u *)&local_90[24];
                v15->f0x68_32 = *(uint32_u *)&local_90[48];
                v15->f0x60_64 = *(uint64_u *)&local_90[40];
                v6 = (struct s_144d9dab0_0 *)local_f8;
                v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(v6);
                return v7;
            }
            sub_14025cfb0(((struct class_146625d80 *)(local_c8)));
            a3 = ((struct class_146625d80 *)(((char *)((void *)a3)) + 1));
        } while ((uint64_t)a3 < a2->f0x24_32);
    }
    v16 = a2->f0x34_32;
    if (v16 == 0) {
        v6 = (struct s_144d9dab0_0 *)local_f8;
        v7 = 0;
        sub_144d9dab0(v6);
        return v7;
    }
    v6 = (struct s_144d9dab0_0 *)local_f8;
    v17 = 0;
    v18 = v16;
    for (;;) {
        v19 = *(uint32_u *)(a2->f0x38_64 + (v17 << 2));
        *(uint32_u *)&local_90[44] = v19;
        if (sub_144f1f810(v19) == 0) goto continue_b21;
        if ((uint8_t)sub_142826bf0(a1, ((struct class_146625d80 *)(local_c8))) == 0) {
            v20 = (struct class_146625d80 *)local_f0;
            v20->f0x10_16 = *(uint16_u *)&local_c8[16];
            *(uint128_t *)(((char *)((void *)v20)) + 32) = *(uint128_t *)local_a8;
            v20->f0x2d_64 = *(uint64_u *)&local_a8[13];
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v20)) + 56)), ((struct s_1400028d0_0 *)(local_90)));
            v20->f0x50_64 = *(uint64_u *)&local_90[24];
            v20->f0x68_32 = *(uint32_u *)&local_90[48];
            v20->f0x60_64 = *(uint64_u *)&local_90[40];
            v7 = (v18 & 0xffffffffffffff00) | 1;
            break;
        }
        v18 = a2->f0x34_32;
    continue_b21:
        sub_14025cfb0(((struct class_146625d80 *)(local_c8)));
        v17 = v17 + 1;
        if (v17 >= (uint32_t)v18) {
            v7 = 0;
            break;
        }
    }
    sub_144d9dab0(v6);
    return v7;
}

int8_t sub_142827220(struct s_142827220_0 *a1)
{
    void *v1, *v6, *v7, *v13, *v17, *v25, *v29, *v35, *v43;
    uint32_t v2, v4, v5, v8, v11, v12, v14, v15, v27, v28, v32;
    uint8_t v3, v34;
    uint64_t v9, v18, v20, v22, v36, v38, v40;
    struct s_142827220_32 *v10;
    int32_t v16, v23, v24, v33, v41, v42;
    struct s_142827220_33 *v19, *v21;
    int64_t v26, v44;
    struct s_142827220_34 *v30, *v31;
    struct s_142827220_35 *v37, *v39;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x6ac_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = v2;
        do {
            v6 = (void *)a1->f0x6b0_64;
            v7 = ((char *)(v6)) + ((uint64_t)v4 << 2);
            v8 = *(uint32_u *)v7;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12) && v10->f0x0_64 != 0) goto continue_b8;
                }
            }
            v13 = ((char *)(v7)) + 4;
            memmove(v7, v13, ((uint64_t)(((char *)(v6)) + ((uint64_t)v5 << 2) - (uint64_t)v13)));
            v14 = a1->f0x6ac_32 - 1;
            a1->f0x6ac_32 = v14;
            v4 = v4 - 1;
            v5 = v14;
        continue_b8:
            v15 = v4 + 1;
            v4 = v15;
        } while (v4 < v5);
        v3 = v5 != 0;
    }
    v16 = a1->f0xb68_32;
    if (v16 >= 1) {
        v17 = (void *)a1->f0xb60_64;
        v18 = 0;
        for (;;) {
            v19 = ((struct s_142827220_33 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3))));
            if (v19 != NULL) break;
            if ((uint64_t)((int64_t)v16 - 1) != v18) {
                v18 = v18 + 1;
            } else {
                break;
            }
        }
        v20 = 0;
        for (;;) {
            v21 = ((struct s_142827220_33 *)(*(ptr_u *)(((char *)(v17)) + (v20 << 3))));
            if (v21 != NULL) {
                v22 = (uint32_t)v20;
                break;
            }
            v20 = v20 + 1;
            if ((uint64_t)v16 == v20) {
                v21 = NULL;
                v22 = v16;
                break;
            }
        }
        while (v19 != NULL) {
            if (v21 != NULL) {
                v21 = (struct s_142827220_33 *)v21->f0x90_64;
                if (v21 == NULL) {
                    v23 = a1->f0xb68_32;
                    v24 = v22 + 1;
                    if (v24 < v23) {
                        v25 = (void *)a1->f0xb60_64;
                        v26 = (int64_t)v24 + 1;
                        for (;;) {
                            v21 = ((struct s_142827220_33 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3) - 8)));
                            if (v21 != NULL) break;
                            if (v26 < v23) {
                                v26 = v26 + 1;
                            } else {
                                break;
                            }
                        }
                        v22 = v26 - 1;
                    }
                }
            }
            if ((uint8_t)sub_14092ea20(((struct class_146625d80 *)(((char *)((void *)v19)) + 32))) != 0) goto continue_b36;
            v27 = a1->f0xb68_32;
            if (v27 == 0) goto continue_b36;
            v28 = v19->f0x0_32;
            v29 = (void *)(a1->f0xb60_64 + ((uint64_t)(v28 % v27) << 3));
            v30 = ((struct s_142827220_34 *)(*(ptr_u *)v29));
            if (v30 == NULL) goto continue_b36;
            if (v28 != v30->f0x0_32) {
                for (;;) {
                    v31 = (struct s_142827220_34 *)v30->f0x90_64;
                    if (v31 == NULL) goto continue_b36;
                    if (v28 == v31->f0x0_32) {
                        v29 = ((char *)((void *)v30)) + 144;
                        v30 = v31;
                        break;
                    }
                    v30 = v31;
                }
            }
            *(uint64_u *)v29 = v30->f0x90_64;
            sub_144d9c130(((uint64_t)(v30)));
            a1->f0xb70_32 = a1->f0xb70_32 - 1;
        continue_b36:
            v19 = v21;
        }
    }
    v32 = a1->f0xb70_32;
    v33 = a1->f0x680_32;
    if (v33 < 1) {
        v34 = (a1->f0x688_32 != 0) | (v3 | (v32 != 0));
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v34;
    }
    v35 = (void *)a1->f0x678_64;
    v36 = 0;
    for (;;) {
        v37 = ((struct s_142827220_35 *)(*(ptr_u *)(((char *)(v35)) + (v36 << 3))));
        if (v37 != NULL) break;
        if ((uint64_t)((int64_t)v33 - 1) != v36) {
            v36 = v36 + 1;
        } else {
            break;
        }
    }
    v38 = 0;
    for (;;) {
        v39 = ((struct s_142827220_35 *)(*(ptr_u *)(((char *)(v35)) + (v38 << 3))));
        if (v39 != NULL) {
            v40 = (uint32_t)v38;
            break;
        }
        v38 = v38 + 1;
        if ((uint64_t)v33 == v38) {
            v39 = NULL;
            v40 = v33;
            break;
        }
    }
    if (v37 == NULL) {
        v34 = (a1->f0x688_32 != 0) | (v3 | (v32 != 0));
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v34;
    }
    do {
        if (v39 != NULL) {
            v39 = (struct s_142827220_35 *)v39->f0x8_64;
            if (v39 == NULL) {
                v41 = a1->f0x680_32;
                v42 = v40 + 1;
                if (v42 < v41) {
                    v43 = (void *)a1->f0x678_64;
                    v44 = (int64_t)v42 + 1;
                    for (;;) {
                        v39 = ((struct s_142827220_35 *)(*(ptr_u *)(((char *)(v43)) + (v44 << 3) - 8)));
                        if (v39 != NULL) break;
                        if (v44 < v41) {
                            v44 = v44 + 1;
                        } else {
                            break;
                        }
                    }
                    v40 = v44 - 1;
                }
            }
        }
        if (sub_14092ea70(v37->f0x4_32) == 0) {
            sub_142823b30(a1);
        }
        v37 = v39;
    } while (v37 != NULL);
    v34 = (a1->f0x688_32 != 0) | (v3 | (v32 != 0));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v34;
}

int8_t sub_142827500(struct s_1417c9360_0 *a1)
{
    return sub_1417c9360(a1, ((struct class_146625d80 *)(((char *)((void *)a1)) + 3200)));
}

int32_t sub_142827510(struct s_142827510_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2, v3, v6, v7, v8;
    uint64_t v4;
    struct s_142827510_32 *v5;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_140313300(0xbcf4ace1) == 0) {
        v2 = 0;
    } else {
        if (a1->f0xd40_32 != 0) {
            v3 = a1->f0xcc8_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7) && v5->f0x0_64 != 0) goto L_b8;
                }
            }
            a1->f0xd44_32 = *(uint32_u *)&g_14abbef40;
            sub_1411a3ea0(((char *)((void *)a1)) + 3392, 0);
            a1->f0xd40_32 = 0;
        }
    L_b8:
        v8 = a1->f0xd44_32;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        if (v8 != 0) {
            if ((uint32_t)sub_144dc06c0(v8) >= 2001) {
                sub_140b2c820(0xbcf4ace1, 0);
                a1->f0xd44_32 = 0;
                sub_142805540(((struct s_141479730_0 *)(&g_148766950)), 4);
                sub_1432a8860(0, 4);
                v2 = 0;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void sub_142827630(void *a1, void *a2)
{
    int64_t v1, v2, v4, v16, v17, v24;
    uint64_t v3, v7, v11, v18, v19;
    void *v5, *v6, *v8, *v20, *v21, *v25, *v27, *v29;
    uint32_t v9, v10, v15, v26;
    v256_t v12, v22, v23, v28, v30;
    uint128_t v13;
    uint8_t v14;
    uint8_t local_78[49];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -8198552921648689607;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = v1 - 1;
    v4 = v3 >> 1;
    v5 = ((char *)(a1)) + v3 * 144;
    v6 = ((char *)(a1)) + v4 * 144;
    for (;;) {
        v7 = v2 - 1;
        v8 = ((char *)(a1)) + v7 * 144;
        v9 = *(uint32_u *)(((char *)(v8)) + 24);
        v10 = *(uint32_u *)v8;
        v11 = *(uint64_u *)(((char *)(v8)) + 16);
        v12 = *(v256_u *)(((char *)(v8)) + 48);
        *(v256_u *)&local_78[17] = *(v256_u *)(((char *)(v8)) + 65);
        *(v256_u *)local_78 = v12;
        v13 = *(uint128_u *)(((char *)(v8)) + 128);
        v14 = *(uint8_t *)(((char *)(v8)) + 112);
        v15 = *(uint32_u *)(((char *)(v8)) + 116);
        if (v2 > v4) {
            v16 = v7;
        } else {
            v17 = v7;
            do {
                v18 = v17 << 1;
                v19 = v18 + 2;
                v16 = v18 + 1;
                if (*(uint32_u *)(((char *)(a1)) + v19 * 144) >= *(uint32_u *)(((char *)(a1)) + v16 * 144)) {
                    v16 = v19;
                }
                v20 = ((char *)(a1)) + v16 * 144;
                v21 = ((char *)(a1)) + v17 * 144;
                *(uint32_u *)v21 = *(uint32_u *)v20;
                *(uint32_u *)(((char *)(v21)) + 24) = *(uint32_u *)(((char *)(v20)) + 24);
                *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)(((char *)(v20)) + 16);
                v22 = *(v256_u *)(((char *)(v20)) + 65);
                *(v256_u *)(((char *)(v21)) + 48) = *(v256_u *)(((char *)(v20)) + 48);
                *(v256_u *)(((char *)(v21)) + 65) = v22;
                *(uint8_t *)(((char *)(v21)) + 112) = *(uint8_t *)(((char *)(v20)) + 112);
                *(uint32_u *)(((char *)(v21)) + 116) = *(uint32_u *)(((char *)(v20)) + 116);
                *(uint128_t *)(((char *)(v21)) + 128) = *(uint128_t *)(((char *)(v20)) + 128);
                v17 = v16;
            } while (v17 < v4);
        }
        if (((uint8_t)v1 & 1) == 0 && v16 == v4) {
            *(uint32_u *)v6 = *(uint32_u *)v5;
            *(uint32_u *)(((char *)(v6)) + 24) = *(uint32_u *)(((char *)(v5)) + 24);
            *(uint64_u *)(((char *)(v6)) + 16) = *(uint64_u *)(((char *)(v5)) + 16);
            v23 = *(v256_u *)(((char *)(v5)) + 65);
            *(v256_u *)(((char *)(v6)) + 48) = *(v256_u *)(((char *)(v5)) + 48);
            *(v256_u *)(((char *)(v6)) + 65) = v23;
            *(uint8_t *)(((char *)(v6)) + 112) = *(uint8_t *)(((char *)(v5)) + 112);
            *(uint32_u *)(((char *)(v6)) + 116) = *(uint32_u *)(((char *)(v5)) + 116);
            *(uint128_t *)(((char *)(v6)) + 128) = *(uint128_t *)(((char *)(v5)) + 128);
            v16 = v3;
        }
        if (v16 >= v2) {
            for (;;) {
                v24 = (v16 - 1) >> 1;
                v25 = ((char *)(a1)) + v24 * 144;
                v26 = *(uint32_u *)v25;
                if (v26 >= v10) break;
                v27 = ((char *)(a1)) + v16 * 144;
                *(uint32_u *)v27 = v26;
                *(uint32_u *)(((char *)(v27)) + 24) = *(uint32_u *)(((char *)(v25)) + 24);
                *(uint64_u *)(((char *)(v27)) + 16) = *(uint64_u *)(((char *)(v25)) + 16);
                v28 = *(v256_u *)(((char *)(v25)) + 65);
                *(v256_u *)(((char *)(v27)) + 48) = *(v256_u *)(((char *)(v25)) + 48);
                *(v256_u *)(((char *)(v27)) + 65) = v28;
                *(uint8_t *)(((char *)(v27)) + 112) = *(uint8_t *)(((char *)(v25)) + 112);
                *(uint32_u *)(((char *)(v27)) + 116) = *(uint32_u *)(((char *)(v25)) + 116);
                *(uint128_t *)(((char *)(v27)) + 128) = *(uint128_t *)(((char *)(v25)) + 128);
                if (v24 < v2) {
                    v16 = v24;
                    break;
                }
                v16 = v24;
            }
        }
        v29 = ((char *)(a1)) + v16 * 144;
        *(uint32_u *)v29 = v10;
        *(uint64_u *)(((char *)(v29)) + 16) = v11;
        *(uint32_u *)(((char *)(v29)) + 24) = v9;
        v30 = *(v256_u *)&local_78[17];
        *(v256_u *)(((char *)(v29)) + 48) = *(v256_u *)local_78;
        *(v256_u *)(((char *)(v29)) + 65) = v30;
        *(uint8_t *)(((char *)(v29)) + 112) = v14;
        *(uint32_u *)(((char *)(v29)) + 116) = v15;
        *(uint128_u *)(((char *)(v29)) + 128) = v13;
        if (v2 > 1) {
            v2 = v7;
        } else {
            break;
        }
    }
    return;
}

void sub_142827940(struct s_142827940_0 *a1, void *a2, struct s_142827940_2 *a3, struct s_142827940_3 *a4)
{
    uint64_t v1, v7, v15;
    v256_t v2, v11, v14, v20, v22;
    int64_t v3, v4, v5, v6, v8, v16;
    void *v9, *v10, *v12, *v13, *v17, *v19, *v21;
    uint32_t v18;

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -8198552921648689607;
    a3->f0x0_32 = a1->f0x0_32;
    a3->f0x18_32 = a1->f0x18_32;
    a3->f0x10_64 = a1->f0x10_64;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 65);
    *(v256_u *)(((char *)((void *)a3)) + 48) = *(v256_u *)(((char *)((void *)a1)) + 48);
    *(v256_u *)(((char *)((void *)a3)) + 65) = v2;
    a3->f0x70_8 = a1->f0x70_8;
    a3->f0x74_32 = a1->f0x74_32;
    v3 = v1 - 1;
    *(uint128_t *)(((char *)((void *)a3)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v4 = v3 >> 1;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            v7 = v6 << 1;
            v8 = v7 + 2;
            v5 = v7 + 1;
            if (*(uint32_u *)(((char *)((void *)a1)) + v8 * 144) >= *(uint32_u *)(((char *)((void *)a1)) + v5 * 144)) {
                v5 = v8;
            }
            v9 = ((char *)((void *)a1)) + v5 * 144;
            v10 = ((char *)((void *)a1)) + v6 * 144;
            *(uint32_u *)v10 = *(uint32_u *)v9;
            *(uint32_u *)(((char *)(v10)) + 24) = *(uint32_u *)(((char *)(v9)) + 24);
            *(uint64_u *)(((char *)(v10)) + 16) = *(uint64_u *)(((char *)(v9)) + 16);
            v11 = *(v256_u *)(((char *)(v9)) + 65);
            *(v256_u *)(((char *)(v10)) + 48) = *(v256_u *)(((char *)(v9)) + 48);
            *(v256_u *)(((char *)(v10)) + 65) = v11;
            *(uint8_t *)(((char *)(v10)) + 112) = *(uint8_t *)(((char *)(v9)) + 112);
            *(uint32_u *)(((char *)(v10)) + 116) = *(uint32_u *)(((char *)(v9)) + 116);
            *(uint128_t *)(((char *)(v10)) + 128) = *(uint128_t *)(((char *)(v9)) + 128);
            v6 = v5;
        } while (v6 < v4);
    }
    if (((uint8_t)v1 & 1) == 0 && v5 == v4) {
        v12 = ((char *)((void *)a1)) + v3 * 144;
        v13 = ((char *)((void *)a1)) + v4 * 144;
        *(uint32_u *)v13 = *(uint32_u *)v12;
        *(uint32_u *)(((char *)(v13)) + 24) = *(uint32_u *)(((char *)(v12)) + 24);
        *(uint64_u *)(((char *)(v13)) + 16) = *(uint64_u *)(((char *)(v12)) + 16);
        v14 = *(v256_u *)(((char *)(v12)) + 65);
        *(v256_u *)(((char *)(v13)) + 48) = *(v256_u *)(((char *)(v12)) + 48);
        *(v256_u *)(((char *)(v13)) + 65) = v14;
        *(uint8_t *)(((char *)(v13)) + 112) = *(uint8_t *)(((char *)(v12)) + 112);
        *(uint32_u *)(((char *)(v13)) + 116) = *(uint32_u *)(((char *)(v12)) + 116);
        *(uint128_t *)(((char *)(v13)) + 128) = *(uint128_t *)(((char *)(v12)) + 128);
        v5 = v3;
    }
    if (v5 >= 1) {
        for (;;) {
            v15 = v5 - 1;
            v16 = v15 >> 1;
            v17 = ((char *)((void *)a1)) + v16 * 144;
            v18 = *(uint32_u *)v17;
            if (v18 >= a4->f0x0_32) break;
            v19 = ((char *)((void *)a1)) + v5 * 144;
            *(uint32_u *)v19 = v18;
            *(uint32_u *)(((char *)(v19)) + 24) = *(uint32_u *)(((char *)(v17)) + 24);
            *(uint64_u *)(((char *)(v19)) + 16) = *(uint64_u *)(((char *)(v17)) + 16);
            v20 = *(v256_u *)(((char *)(v17)) + 65);
            *(v256_u *)(((char *)(v19)) + 48) = *(v256_u *)(((char *)(v17)) + 48);
            *(v256_u *)(((char *)(v19)) + 65) = v20;
            *(uint8_t *)(((char *)(v19)) + 112) = *(uint8_t *)(((char *)(v17)) + 112);
            *(uint32_u *)(((char *)(v19)) + 116) = *(uint32_u *)(((char *)(v17)) + 116);
            *(uint128_t *)(((char *)(v19)) + 128) = *(uint128_t *)(((char *)(v17)) + 128);
            if (v15 <= 1) {
                v5 = 0;
                break;
            }
            v5 = v16;
        }
    }
    v21 = ((char *)((void *)a1)) + v5 * 144;
    *(uint32_u *)v21 = a4->f0x0_32;
    *(uint32_u *)(((char *)(v21)) + 24) = a4->f0x18_32;
    *(uint64_u *)(((char *)(v21)) + 16) = a4->f0x10_64;
    v22 = *(v256_u *)(((char *)((void *)a4)) + 65);
    *(v256_u *)(((char *)(v21)) + 48) = *(v256_u *)(((char *)((void *)a4)) + 48);
    *(v256_u *)(((char *)(v21)) + 65) = v22;
    *(uint8_t *)(((char *)(v21)) + 112) = a4->f0x70_8;
    *(uint32_u *)(((char *)(v21)) + 116) = a4->f0x74_32;
    *(uint128_t *)(((char *)(v21)) + 128) = *(uint128_t *)(((char *)((void *)a4)) + 128);
    return;
}

void sub_142827bc0(struct s_142827bc0_0 *a1, struct s_142827bc0_1 *a2, void *a3)
{
    struct s_1428283d0_1 *v1, *v5;
    uint64_t v2, v6, v7, v8, v9, v10, v11, v21, v42, v64, v78, v95, v120, v142;
    struct s_142827bc0_1 *v3, *v4, *v12, *v13, *v16, *v34, *v37, *v117;
    struct s_142827bc0_32 *v14, *v15, *v130;
    uint32_t v17, v18, v19, v20, v28, v35, v36, v39, v40, v51, v61, v62, v63, v71, v77, v85, v92, v93,
        v104, v116, v118, v129, v140, v141, v149;
    void *v22, *v24, *v25, *v29, *v30, *v32, *v38, *v41, *v43, *v45, *v46, *v48, *v50, *v52, *v53, *v54,
        *v55, *v57, *v58, *v59, *v65, *v67, *v68, *v72, *v73, *v75, *v79, *v81, *v82, *v86, *v87, *v89,
        *v91, *v94, *v96, *v98, *v99, *v101, *v103, *v105, *v106, *v107, *v108, *v109, *v111, *v112, *v113,
        *v115, *v119, *v121, *v123, *v124, *v126, *v128, *v131, *v132, *v133, *v134, *v136, *v137, *v138,
        *v143, *v145, *v146, *v150, *v151, *v152, *v153, *v155, *v156, *v157;
    v256_t v23, v31, v33, v44, v56, v60, v66, v74, v76, v80, v88, v90, v97, v110, v114, v122, v135, v139,
        v144, v154, v158;
    uint128_t v26, v47, v69, v83, v100, v125, v147;
    uint8_t v27, v49, v70, v84, v102, v127, v148;
    uint64_t local_c0;
    uint8_t local_78[49];

    v1 = ((struct s_140ae53d0_33 *)(((char *)(a3)) - 144));
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((struct s_140ae53d0_33 *)(((char *)((void *)a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -8198552921648689607) >> 1) * 144));
    if ((int64_t)v2 < 5761) {
        v4 = a2;
        v5 = v1;
    } else {
        v6 = (v2 >> 4) * 0x8e38e38e38e38e39 + 1;
        v7 = v6 >> 3;
        v8 = v7 << 1;
        v9 = (v7 << 4) + (v7 << 7);
        v4 = ((struct s_140ae53d0_33 *)(((char *)((void *)a2)) + v9));
        local_c0 = (uint64_t)v4;
        sub_1428283d0(a2, v4, ((struct s_140ae53d0_33 *)(((char *)((void *)a2)) + ((v7 + (v6 & 0xfffffffffffffff8)) << 5))));
        v10 = -v7;
        v11 = (v10 << 4) + (v10 << 7);
        sub_1428283d0(((struct s_140ae53d0_33 *)(((char *)((void *)v3)) + v11)), v3, ((struct s_140ae53d0_33 *)(((char *)((void *)v3)) + v9)));
        v5 = ((struct s_140ae53d0_33 *)(((char *)((void *)v1)) + v11));
        sub_1428283d0(((struct s_140ae53d0_33 *)(((char *)((void *)v1)) + (((-v8 << 3) - v8) << 4))), v5, v1);
    }
    sub_1428283d0(v4, v3, v5);
    v12 = v3;
    while ((uint64_t)v12 > (uint64_t)a2) {
        v13 = ((struct s_140ae53d0_33 *)(((char *)((void *)v12)) - 144));
        if (v12->f0x0_32 != v13->f0x0_32) break;
        v12 = v13;
    }
    v14 = ((struct s_140ae5990_32 *)(((char *)((void *)v3)) + 144));
    while ((uint64_t)v14 < (uint64_t)a3) {
        if (v12->f0x0_32 != v14->f0x0_32) break;
        v14 = ((struct s_140ae5990_32 *)(((char *)((void *)v14)) + 144));
    }
    v15 = v14;
    v16 = v12;
    for (;;) {
        if ((uint64_t)v14 < (uint64_t)a3) {
            v17 = v12->f0x0_32;
            v18 = v14->f0x0_32;
            if (v17 >= v18) {
                if (v17 > v18) goto L_142827e01;
                if (v14 != v15) {
                    v19 = v15->f0x18_32;
                    v20 = v15->f0x0_32;
                    v21 = v15->f0x10_64;
                    v22 = ((char *)((void *)v15)) + 48;
                    v23 = *(v256_u *)v22;
                    v24 = ((char *)((void *)v15)) + 65;
                    *(v256_u *)&local_78[17] = *(v256_u *)v24;
                    *(v256_u *)local_78 = v23;
                    v25 = ((char *)((void *)v15)) + 128;
                    v26 = *(uint128_u *)v25;
                    v27 = v15->f0x70_8;
                    v28 = v15->f0x74_32;
                    v15->f0x0_32 = v14->f0x0_32;
                    v15->f0x18_32 = v14->f0x18_32;
                    v15->f0x10_64 = v14->f0x10_64;
                    v29 = ((char *)((void *)v14)) + 48;
                    v30 = ((char *)((void *)v14)) + 65;
                    v31 = *(v256_u *)v30;
                    *(v256_u *)v22 = *(v256_u *)v29;
                    *(v256_u *)v24 = v31;
                    v15->f0x70_8 = v14->f0x70_8;
                    v15->f0x74_32 = v14->f0x74_32;
                    v32 = ((char *)((void *)v14)) + 128;
                    *(uint128_t *)v25 = *(uint128_t *)v32;
                    v14->f0x0_32 = v20;
                    v14->f0x10_64 = v21;
                    v14->f0x18_32 = v19;
                    v33 = *(v256_u *)&local_78[17];
                    *(v256_u *)v29 = *(v256_u *)local_78;
                    *(v256_u *)v30 = v33;
                    v14->f0x70_8 = v27;
                    v14->f0x74_32 = v28;
                    *(uint128_u *)v32 = v26;
                }
                v15 = ((struct s_140ae5990_32 *)(((char *)((void *)v15)) + 144));
            }
            v14 = ((struct s_140ae5990_32 *)(((char *)((void *)v14)) + 144));
            continue;
        }
    L_142827e01:
        if ((uint64_t)v16 <= (uint64_t)a2) {
            v34 = v16;
        } else {
            do {
                v34 = ((struct s_140ae53d0_33 *)(((char *)((void *)v16)) - 144));
                v35 = v34->f0x0_32;
                v36 = v12->f0x0_32;
                if (v35 >= v36) {
                    if (v35 > v36) {
                        v34 = v16;
                        goto L_b28;
                    }
                    v37 = ((struct s_140ae53d0_33 *)(((char *)((void *)v12)) - 144));
                    if (v16 == v12) {
                        v12 = v37;
                    } else {
                        v38 = ((char *)((void *)v12)) - 120;
                        v39 = *(uint32_u *)v38;
                        v40 = v37->f0x0_32;
                        v41 = ((char *)((void *)v12)) - 128;
                        v42 = *(uint64_u *)v41;
                        v43 = ((char *)((void *)v12)) - 96;
                        v44 = *(v256_u *)v43;
                        v45 = ((char *)((void *)v12)) - 79;
                        *(v256_u *)&local_78[17] = *(v256_u *)v45;
                        *(v256_u *)local_78 = v44;
                        v46 = ((char *)((void *)v12)) - 16;
                        v47 = *(uint128_u *)v46;
                        v48 = ((char *)((void *)v12)) - 32;
                        v49 = *(uint8_t *)v48;
                        v50 = ((char *)((void *)v12)) - 28;
                        v51 = *(uint32_u *)v50;
                        v37->f0x0_32 = v34->f0x0_32;
                        v52 = ((char *)((void *)v16)) - 120;
                        *(uint32_u *)v38 = *(uint32_u *)v52;
                        v53 = ((char *)((void *)v16)) - 128;
                        *(uint64_u *)v41 = *(uint64_u *)v53;
                        v54 = ((char *)((void *)v16)) - 96;
                        v55 = ((char *)((void *)v16)) - 79;
                        v56 = *(v256_u *)v55;
                        *(v256_u *)v43 = *(v256_u *)v54;
                        *(v256_u *)v45 = v56;
                        v57 = ((char *)((void *)v16)) - 32;
                        *(uint8_t *)v48 = *(uint8_t *)v57;
                        v58 = ((char *)((void *)v16)) - 28;
                        *(uint32_u *)v50 = *(uint32_u *)v58;
                        v59 = ((char *)((void *)v16)) - 16;
                        *(uint128_t *)v46 = *(uint128_t *)v59;
                        v34->f0x0_32 = v40;
                        *(uint64_u *)v53 = v42;
                        *(uint32_u *)v52 = v39;
                        v60 = *(v256_u *)&local_78[17];
                        *(v256_u *)v54 = *(v256_u *)local_78;
                        *(v256_u *)v55 = v60;
                        *(uint8_t *)v57 = v49;
                        *(uint32_u *)v58 = v51;
                        *(uint128_u *)v59 = v47;
                        v12 = v37;
                    }
                }
                v16 = v34;
            } while ((uint64_t)v16 > (uint64_t)a2);
        }
    L_b28:
        if (v14 == a3 && v34 == a2) {
            a1->f0x0_64 = (uint64_t)v12;
            a1->f0x8_64 = (uint64_t)v15;
            return;
        }
        if (v34 == a2) {
            v61 = v12->f0x0_32;
            if (v15 == v14) {
                v62 = v61;
            } else {
                v63 = v12->f0x18_32;
                v64 = v12->f0x10_64;
                v65 = ((char *)((void *)v12)) + 48;
                v66 = *(v256_u *)v65;
                v67 = ((char *)((void *)v12)) + 65;
                *(v256_u *)&local_78[17] = *(v256_u *)v67;
                *(v256_u *)local_78 = v66;
                v68 = ((char *)((void *)v12)) + 128;
                v69 = *(uint128_u *)v68;
                v70 = v12->f0x70_8;
                v71 = v12->f0x74_32;
                v12->f0x0_32 = v15->f0x0_32;
                v12->f0x18_32 = v15->f0x18_32;
                v12->f0x10_64 = v15->f0x10_64;
                v72 = ((char *)((void *)v15)) + 48;
                v73 = ((char *)((void *)v15)) + 65;
                v74 = *(v256_u *)v73;
                *(v256_u *)v65 = *(v256_u *)v72;
                *(v256_u *)v67 = v74;
                v12->f0x70_8 = v15->f0x70_8;
                v12->f0x74_32 = v15->f0x74_32;
                v75 = ((char *)((void *)v15)) + 128;
                *(uint128_t *)v68 = *(uint128_t *)v75;
                v15->f0x0_32 = v61;
                v15->f0x10_64 = v64;
                v15->f0x18_32 = v63;
                v76 = *(v256_u *)&local_78[17];
                *(v256_u *)v72 = *(v256_u *)local_78;
                *(v256_u *)v73 = v76;
                v15->f0x70_8 = v70;
                v15->f0x74_32 = v71;
                *(uint128_u *)v75 = v69;
                v62 = v12->f0x0_32;
            }
            v77 = v12->f0x18_32;
            v78 = v12->f0x10_64;
            v79 = ((char *)((void *)v12)) + 48;
            v80 = *(v256_u *)v79;
            v81 = ((char *)((void *)v12)) + 65;
            *(v256_u *)&local_78[17] = *(v256_u *)v81;
            *(v256_u *)local_78 = v80;
            v82 = ((char *)((void *)v12)) + 128;
            v83 = *(uint128_u *)v82;
            v84 = v12->f0x70_8;
            v85 = v12->f0x74_32;
            v12->f0x0_32 = v14->f0x0_32;
            v12->f0x18_32 = v14->f0x18_32;
            v12->f0x10_64 = v14->f0x10_64;
            v86 = ((char *)((void *)v14)) + 48;
            v87 = ((char *)((void *)v14)) + 65;
            v88 = *(v256_u *)v87;
            *(v256_u *)v79 = *(v256_u *)v86;
            *(v256_u *)v81 = v88;
            v12->f0x70_8 = v14->f0x70_8;
            v12->f0x74_32 = v14->f0x74_32;
            v89 = ((char *)((void *)v14)) + 128;
            *(uint128_t *)v82 = *(uint128_t *)v89;
            v14->f0x0_32 = v62;
            v14->f0x10_64 = v78;
            v14->f0x18_32 = v77;
            v90 = *(v256_u *)&local_78[17];
            *(v256_u *)v86 = *(v256_u *)local_78;
            *(v256_u *)v87 = v90;
            v14->f0x70_8 = v84;
            v14->f0x74_32 = v85;
            *(uint128_u *)v89 = v83;
            v14 = ((struct s_140ae5990_32 *)(((char *)((void *)v14)) + 144));
            v12 = ((struct s_140ae53d0_33 *)(((char *)((void *)v12)) + 144));
            v15 = ((struct s_140ae5990_32 *)(((char *)((void *)v15)) + 144));
            v16 = a2;
        } else {
            v16 = ((struct s_140ae53d0_33 *)(((char *)((void *)v34)) - 144));
            if (v14 == a3) {
                if (v34 != v12) {
                    v91 = ((char *)((void *)v34)) - 120;
                    v92 = *(uint32_u *)v91;
                    v93 = v16->f0x0_32;
                    v94 = ((char *)((void *)v34)) - 128;
                    v95 = *(uint64_u *)v94;
                    v96 = ((char *)((void *)v34)) - 96;
                    v97 = *(v256_u *)v96;
                    v98 = ((char *)((void *)v34)) - 79;
                    *(v256_u *)&local_78[17] = *(v256_u *)v98;
                    *(v256_u *)local_78 = v97;
                    v99 = ((char *)((void *)v34)) - 16;
                    v100 = *(uint128_u *)v99;
                    v101 = ((char *)((void *)v34)) - 32;
                    v102 = *(uint8_t *)v101;
                    v103 = ((char *)((void *)v34)) - 28;
                    v104 = *(uint32_u *)v103;
                    v105 = ((char *)((void *)v12)) - 144;
                    v16->f0x0_32 = *(uint32_u *)v105;
                    v106 = ((char *)((void *)v12)) - 120;
                    *(uint32_u *)v91 = *(uint32_u *)v106;
                    v107 = ((char *)((void *)v12)) - 128;
                    *(uint64_u *)v94 = *(uint64_u *)v107;
                    v108 = ((char *)((void *)v12)) - 96;
                    v109 = ((char *)((void *)v12)) - 79;
                    v110 = *(v256_u *)v109;
                    *(v256_u *)v96 = *(v256_u *)v108;
                    *(v256_u *)v98 = v110;
                    v111 = ((char *)((void *)v12)) - 32;
                    *(uint8_t *)v101 = *(uint8_t *)v111;
                    v112 = ((char *)((void *)v12)) - 28;
                    *(uint32_u *)v103 = *(uint32_u *)v112;
                    v113 = ((char *)((void *)v12)) - 16;
                    *(uint128_t *)v99 = *(uint128_t *)v113;
                    *(uint32_u *)v105 = v93;
                    *(uint64_u *)v107 = v95;
                    *(uint32_u *)v106 = v92;
                    v114 = *(v256_u *)&local_78[17];
                    *(v256_u *)v108 = *(v256_u *)local_78;
                    *(v256_u *)v109 = v114;
                    *(uint8_t *)v111 = v102;
                    *(uint32_u *)v112 = v104;
                    *(uint128_u *)v113 = v100;
                }
                v115 = ((char *)((void *)v12)) - 120;
                v116 = *(uint32_u *)v115;
                v117 = ((struct s_140ae53d0_33 *)(((char *)((void *)v12)) - 144));
                v118 = v117->f0x0_32;
                v119 = ((char *)((void *)v12)) - 128;
                v120 = *(uint64_u *)v119;
                v121 = ((char *)((void *)v12)) - 96;
                v122 = *(v256_u *)v121;
                v123 = ((char *)((void *)v12)) - 79;
                *(v256_u *)&local_78[17] = *(v256_u *)v123;
                *(v256_u *)local_78 = v122;
                v124 = ((char *)((void *)v12)) - 16;
                v125 = *(uint128_u *)v124;
                v126 = ((char *)((void *)v12)) - 32;
                v127 = *(uint8_t *)v126;
                v128 = ((char *)((void *)v12)) - 28;
                v129 = *(uint32_u *)v128;
                v130 = ((struct s_140ae5990_32 *)(((char *)((void *)v15)) - 144));
                v117->f0x0_32 = v130->f0x0_32;
                v131 = ((char *)((void *)v15)) - 120;
                *(uint32_u *)v115 = *(uint32_u *)v131;
                v132 = ((char *)((void *)v15)) - 128;
                *(uint64_u *)v119 = *(uint64_u *)v132;
                v133 = ((char *)((void *)v15)) - 96;
                v134 = ((char *)((void *)v15)) - 79;
                v135 = *(v256_u *)v134;
                *(v256_u *)v121 = *(v256_u *)v133;
                *(v256_u *)v123 = v135;
                v136 = ((char *)((void *)v15)) - 32;
                *(uint8_t *)v126 = *(uint8_t *)v136;
                v137 = ((char *)((void *)v15)) - 28;
                *(uint32_u *)v128 = *(uint32_u *)v137;
                v138 = ((char *)((void *)v15)) - 16;
                *(uint128_t *)v124 = *(uint128_t *)v138;
                v130->f0x0_32 = v118;
                *(uint64_u *)v132 = v120;
                *(uint32_u *)v131 = v116;
                v139 = *(v256_u *)&local_78[17];
                *(v256_u *)v133 = *(v256_u *)local_78;
                *(v256_u *)v134 = v139;
                *(uint8_t *)v136 = v127;
                *(uint32_u *)v137 = v129;
                *(uint128_u *)v138 = v125;
                v12 = v117;
                v15 = v130;
            } else {
                v140 = v14->f0x18_32;
                v141 = v14->f0x0_32;
                v142 = v14->f0x10_64;
                v143 = ((char *)((void *)v14)) + 48;
                v144 = *(v256_u *)v143;
                v145 = ((char *)((void *)v14)) + 65;
                *(v256_u *)&local_78[17] = *(v256_u *)v145;
                *(v256_u *)local_78 = v144;
                v146 = ((char *)((void *)v14)) + 128;
                v147 = *(uint128_u *)v146;
                v148 = v14->f0x70_8;
                v149 = v14->f0x74_32;
                v14->f0x0_32 = v16->f0x0_32;
                v150 = ((char *)((void *)v34)) - 120;
                v14->f0x18_32 = *(uint32_u *)v150;
                v151 = ((char *)((void *)v34)) - 128;
                v14->f0x10_64 = *(uint64_u *)v151;
                v152 = ((char *)((void *)v34)) - 96;
                v153 = ((char *)((void *)v34)) - 79;
                v154 = *(v256_u *)v153;
                *(v256_u *)v143 = *(v256_u *)v152;
                *(v256_u *)v145 = v154;
                v155 = ((char *)((void *)v34)) - 32;
                v14->f0x70_8 = *(uint8_t *)v155;
                v156 = ((char *)((void *)v34)) - 28;
                v14->f0x74_32 = *(uint32_u *)v156;
                v157 = ((char *)((void *)v34)) - 16;
                *(uint128_t *)v146 = *(uint128_t *)v157;
                v16->f0x0_32 = v141;
                *(uint64_u *)v151 = v142;
                *(uint32_u *)v150 = v140;
                v158 = *(v256_u *)&local_78[17];
                *(v256_u *)v152 = *(v256_u *)local_78;
                *(v256_u *)v153 = v158;
                *(uint8_t *)v155 = v148;
                *(uint32_u *)v156 = v149;
                *(uint128_u *)v157 = v147;
                v14 = ((struct s_140ae5990_32 *)(((char *)((void *)v14)) + 144));
            }
        }
    }
}

void sub_1428283d0(struct s_1428283d0_0 *a1, struct s_1428283d0_1 *a2, struct s_1428283d0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v12, v18, v19, v27, v33, v34;
    uint64_t v5, v20, v35;
    void *v6, *v7, *v9, *v13, *v14, *v16, *v21, *v22, *v24, *v28, *v29, *v31, *v38, *v39, *v41;
    v256_t v8, v15, v17, v23, v30, v32, v36, v40, v42;
    uint128_t v10, v25, v37;
    uint8_t v11, v26;
    uint8_t local_50[49];

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v1 >= v2) {
        v3 = v1;
    } else {
        v4 = a2->f0x18_32;
        v5 = a2->f0x10_64;
        v6 = ((char *)((void *)a2)) + 48;
        v7 = ((char *)((void *)a2)) + 65;
        v8 = *(v256_u *)v7;
        *(v256_u *)local_50 = *(v256_u *)v6;
        *(v256_u *)&local_50[17] = v8;
        v9 = ((char *)((void *)a2)) + 128;
        v10 = *(uint128_u *)v9;
        v11 = a2->f0x70_8;
        v12 = a2->f0x74_32;
        a2->f0x0_32 = v2;
        a2->f0x18_32 = a1->f0x18_32;
        a2->f0x10_64 = a1->f0x10_64;
        v13 = ((char *)((void *)a1)) + 48;
        v14 = ((char *)((void *)a1)) + 65;
        v15 = *(v256_u *)v14;
        *(v256_u *)v6 = *(v256_u *)v13;
        *(v256_u *)v7 = v15;
        a2->f0x70_8 = a1->f0x70_8;
        a2->f0x74_32 = a1->f0x74_32;
        v16 = ((char *)((void *)a1)) + 128;
        *(uint128_t *)v9 = *(uint128_t *)v16;
        a1->f0x0_32 = v1;
        a1->f0x10_64 = v5;
        a1->f0x18_32 = v4;
        v17 = *(v256_u *)&local_50[17];
        *(v256_u *)v13 = *(v256_u *)local_50;
        *(v256_u *)v14 = v17;
        a1->f0x70_8 = v11;
        a1->f0x74_32 = v12;
        *(uint128_u *)v16 = v10;
        v3 = a2->f0x0_32;
    }
    v18 = a3->f0x0_32;
    if (v18 < v3) {
        v19 = a3->f0x18_32;
        v20 = a3->f0x10_64;
        v21 = ((char *)((void *)a3)) + 48;
        v22 = ((char *)((void *)a3)) + 65;
        v23 = *(v256_u *)v22;
        *(v256_u *)local_50 = *(v256_u *)v21;
        *(v256_u *)&local_50[17] = v23;
        v24 = ((char *)((void *)a3)) + 128;
        v25 = *(uint128_u *)v24;
        v26 = a3->f0x70_8;
        v27 = a3->f0x74_32;
        a3->f0x0_32 = v3;
        a3->f0x18_32 = a2->f0x18_32;
        a3->f0x10_64 = a2->f0x10_64;
        v28 = ((char *)((void *)a2)) + 48;
        v29 = ((char *)((void *)a2)) + 65;
        v30 = *(v256_u *)v29;
        *(v256_u *)v21 = *(v256_u *)v28;
        *(v256_u *)v22 = v30;
        a3->f0x70_8 = a2->f0x70_8;
        a3->f0x74_32 = a2->f0x74_32;
        v31 = ((char *)((void *)a2)) + 128;
        *(uint128_t *)v24 = *(uint128_t *)v31;
        a2->f0x0_32 = v18;
        a2->f0x10_64 = v20;
        a2->f0x18_32 = v19;
        v32 = *(v256_u *)&local_50[17];
        *(v256_u *)v28 = *(v256_u *)local_50;
        *(v256_u *)v29 = v32;
        a2->f0x70_8 = v26;
        a2->f0x74_32 = v27;
        *(uint128_u *)v31 = v25;
        v33 = a1->f0x0_32;
        if (v18 < v33) {
            v34 = a2->f0x18_32;
            v35 = a2->f0x10_64;
            v36 = *(v256_u *)v29;
            *(v256_u *)local_50 = *(v256_u *)v28;
            *(v256_u *)&local_50[17] = v36;
            v37 = *(uint128_u *)v31;
            a2->f0x0_32 = v33;
            a2->f0x18_32 = a1->f0x18_32;
            a2->f0x10_64 = a1->f0x10_64;
            v38 = ((char *)((void *)a1)) + 48;
            v39 = ((char *)((void *)a1)) + 65;
            v40 = *(v256_u *)v39;
            *(v256_u *)v28 = *(v256_u *)v38;
            *(v256_u *)v29 = v40;
            a2->f0x70_8 = a1->f0x70_8;
            a2->f0x74_32 = a1->f0x74_32;
            v41 = ((char *)((void *)a1)) + 128;
            *(uint128_t *)v31 = *(uint128_t *)v41;
            a1->f0x0_32 = v18;
            a1->f0x10_64 = v35;
            a1->f0x18_32 = v34;
            v42 = *(v256_u *)&local_50[17];
            *(v256_u *)v38 = *(v256_u *)local_50;
            *(v256_u *)v39 = v42;
            a1->f0x70_8 = v26;
            a1->f0x74_32 = v27;
            *(uint128_u *)v41 = v37;
        }
    }
    return;
}

void sub_142828650(struct s_142828650_0 *a1, uint32_t a2)
{
    void *v1, *v10, *v13, *v17, *v19;
    uint32_t v2, v5, v9, v11, v18;
    bool v3;
    struct s_142828650_32 *v4;
    uint8_t v6;
    int32_t v7;
    uint64_t v8, v12, v14, v20;
    struct s_142828650_33 *v15, *v16;
    struct s_142828650_34 *v21;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = a1->f0xb80_32;
    v3 = v2 == 0;
    if (!v3) {
        v4 = ((struct s_142828650_32 *)(*(ptr_u *)(a1->f0xb78_64 + ((uint64_t)(a2 % v2) << 3))));
        if (v4 != NULL) {
            do {
                if (v4->f0x0_32 == a2) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                }
                v4 = (struct s_142828650_32 *)v4->f0x48_64;
            } while (v4 != NULL);
            if (v3) goto L_1428286bb;
        }
        v5 = v2;
        v6 = a1->f0xb8f_8 == 0;
        goto L_b11;
    }
L_1428286bb:
    v7 = (uint32_t)sub_1400f6200(10);
    a1->f0xb80_32 = v7;
    a1->f0xb78_64 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
    if (v7 != 0) {
        v8 = 0;
        do {
            *(uint64_u *)(a1->f0xb78_64 + (v8 << 3)) = 0;
            v8 = v8 + 1;
        } while ((uint32_t)v7 != v8);
    }
    a1->f0xb8f_8 = 1;
    v5 = v7;
    v6 = 0;
L_b11:
    v9 = a1->f0xb88_32 + 1;
    a1->f0xb88_32 = v9;
    if (v9 != v5 || v6 != 0) {
        v10 = (void *)a1->f0xb78_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v5);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = (void *)a1->f0xb78_64;
        if (v5 != 0) {
            v14 = 0;
            do {
                v15 = ((struct s_142828650_33 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_142828650_33 *)v15->f0x48_64;
                    v17 = ((char *)(v10)) + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                    v15->f0x48_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v5);
        }
        a1->f0xb80_32 = v11;
        if (v13 == NULL) {
            v18 = v11;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v18 = a1->f0xb80_32;
        }
        a1->f0xb78_64 = (uint64_t)v10;
        v5 = v18;
    }
    v19 = ((char *)(v10)) + ((uint64_t)(a2 % v5) << 3);
    v20 = *(uint64_u *)v19;
    v21 = (struct s_142828650_34 *)sub_144f97130(80);
    if (v21 != NULL) {
        v21->f0x0_32 = a2;
        v21->f0x8_32 = a2;
        v21->f0xc_64 = 0x35062319;
        *(v256_u *)(((char *)((void *)v21)) + 24) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)((void *)v21)) + 56) = 0;
        v21->f0x48_64 = v20;
    }
    *(ptr_u *)v19 = v21;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142828830(struct s_142828830_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    struct s_142828830_32 *v4, *v5, *v6;
    uint64_t v7, v8, v9;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = a1->f0xb80_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (void *)(a1->f0xb78_64 + ((uint64_t)(a2 % v2) << 3));
    v4 = ((struct s_142828830_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v5 = v4;
    while (v5->f0x0_32 != a2) {
        v5 = (struct s_142828830_32 *)v5->f0x48_64;
        if (v5 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
    }
    if (v4->f0x0_32 != a2) {
        for (;;) {
            v6 = (struct s_142828830_32 *)v4->f0x48_64;
            if (v6 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            if (v6->f0x0_32 != a2) {
                v4 = v6;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v4)) + 72;
        v4 = v6;
    }
    *(uint64_u *)v3 = v4->f0x48_64;
    v4->f0x3c_32 = 0;
    v7 = v4->f0x40_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v4->f0x38_32 = 0;
    v4->f0x40_64 = 0;
    v4->f0x2c_32 = 0;
    v8 = v4->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v4->f0x28_32 = 0;
    v4->f0x30_64 = 0;
    v4->f0x1c_32 = 0;
    v9 = v4->f0x20_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    sub_144d9c130(((uint64_t)(v4)));
    a1->f0xb88_32 = a1->f0xb88_32 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142828930(struct s_142828930_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1405df350_0 *v3;
    uint64_t v4;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_1428289e0(a1) == 0) {
        v2 = a1->f0x354_32;
        if ((int32_t)v2 < 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v3 = ((struct class_146625d80 *)(((char *)((void *)a1)) + 864));
        v4 = 0;
        for (;;) {
            if ((uint8_t)sub_1405df350(v3) == 0) break;
            v4 = v4 + 1;
            if ((v2 < 3 ? v2 : 3) == v4) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            v3 = ((struct class_146625d80 *)(((char *)((void *)v3)) + 192));
        }
        *(uint32_u *)a2 = v4;
    } else {
        sub_142826870(((struct class_1462f7140 *)(a1)), ((struct s_140001550_33 *)(((char *)((void *)a1)) + 848)), a2, 3, 0, 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t sub_1428289e0(void *a1)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;
    bool v4;

    v1 = ((char *)(a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (uint8_t)sub_1405df350(((struct class_146625d80 *)(((char *)(a1)) + 864)));
    v3 = (uint8_t)sub_1405df350(((struct class_146625d80 *)(((char *)(a1)) + 1056))) + (uint32_t)v2;
    v4 = (uint8_t)sub_1405df350(((struct class_146625d80 *)(((char *)(a1)) + 1248))) + v3 > 2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v4;
}

void sub_142828a50(struct s_142828a50_0 *a1, void *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x354_32 > 2) {
        *(uint32_u *)a2 = 3;
        sub_145a6dd90(((struct class_1462f7140 *)(a1)), ((struct class_146625d80 *)(((char *)((void *)a1)) + 1440)), 0, 0, 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142828ab0(struct s_142828b00_0 *a1, struct s_142828ab0_1 *a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 != NULL) {
        sub_142828b00(a1, a2->f0x140_32, a3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142828b00(struct s_142828b00_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4;
    struct s_142b1d680_0 *v2;
    uint64_t v3;
    uint32_t v5;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x24_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = ((struct s_14025cfe0_0 *)(((char *)((void *)a1)) + 160));
    v3 = 0;
    do {
        v4 = ((char *)((void *)v2)) - 112;
        if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(v4))) == 0) goto continue_b4;
        v5 = (uint32_t)sub_142b1d680(v2);
        if (((v5 != a2) | (v5 == 0)) == 0) {
            sub_145a6dd90(((struct class_1462f7140 *)(a1)), ((struct class_146625d80 *)(v4)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, a3);
        }
    continue_b4:
        v3 = v3 + 1;
        v2 = ((struct s_14025cfe0_0 *)(((char *)((void *)v2)) + 192));
    } while (v3 < a1->f0x24_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142828ba0(struct s_142828ba0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x24_32 != 0) {
        sub_145a6dd90(((struct class_1462f7140 *)(a1)), ((struct class_146625d80 *)(((char *)((void *)a1)) + 48)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_142828bf0(struct s_142828bf0_0 *a1, struct s_1413e9260_0 *a2, uint32_t a3)
{
    void *v1, *v9, *v10;
    uint32_t v2, v4, v6, v7, v8;
    uint64_t v3;
    struct s_142828bf0_32 *v5;
    uint32_t local_48;
    uint32_t local_44;

    v1 = ((char *)((void *)a1)) + 3400;
    v2 = a3;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v3 = sub_1413e9260(a2, 0, 1, 0);
    sub_1413e9d10(((struct s_1413e9630_0 *)(a1)), &local_44, a2);
    v4 = local_44;
    if (v4 != 0) {
        v5 = (struct s_142828bf0_32 *)sub_1413e9020(v4);
        if (v5 != NULL) {
            v6 = v5->f0x2c_32;
            v2 = v6 != 0 ? v6 : a3;
        }
    }
    local_48 = 0xffffffff;
    if ((uint8_t)v3 == 0) {
        sub_142828930(a1, &local_48);
        v7 = 0x9f9b3ead;
    } else {
        sub_142828a50(a1, &local_48);
        v7 = 0x1939bb20;
    }
    v8 = local_48;
    if ((int32_t)v8 >= 0 && v8 < a1->f0x354_32) {
        v9 = ((char *)((void *)a1)) + (int64_t)(int32_t)v8 * 192;
        v10 = ((char *)(v9)) + 864;
        sub_14025cec0(((struct class_146625d80 *)(v10)));
        *(uint32_u *)(((char *)(v9)) + 1000) = v8;
        *(uint8_t *)(((char *)(v9)) + 1010) = v3;
        sub_142825470(((struct class_1462f7140 *)(a1)), a2, v2, v7, ((uint64_t)(v10)), 0, 1);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
